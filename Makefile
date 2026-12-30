CC = gcc
CFLAGS = -Wall -Wextra
CPPFLAGS = -Isrc/libs
CWARNFLAGS = -Wno-sign-compare -Wno-unused-variable -Wno-unused-parameter
TARGET_DIR = bin
TARGET = out
SRC_DIR = src
SRC = $(shell find $(SRC_DIR) -type f -name *.c)
OBJ_DIR = obj
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))
LIBS = curl yyjson zstd
LDLIBS = $(patsubst %,-l%,$(LIBS))
LDFLAGS = -fuse-ld=lld -Wl,--as-needed,--Map=$(OBJ_DIR)/$(TARGET).map
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables

ifneq ($(filter warn,$(MAKECMDGOALS)),)
CWARNFLAGS :=
endif

all: $(TARGET_DIR)

$(TARGET_DIR): $(OBJ)
	@mkdir $(TARGET_DIR) -p
	$(CC) $(LDFLAGS) $(LDLIBS) $(OBJ) -o $(TARGET_DIR)/$(TARGET)

$(OBJ_DIR): $(OBJ)

$(OBJ_DIR)/%.o: %.c
	@mkdir $(dir $@) -p
	$(CC) $(CPPFLAGS) $(CFLAGS) $(CWARNFLAGS) -c $< -o $@

clear:
	rm -rf $(OBJ_DIR) $(TARGET_DIR)

run:
	$(TARGET_DIR)/$(TARGET) $(args)

warn:
	@:
