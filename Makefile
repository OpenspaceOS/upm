CC = gcc
CFLAGS = -static -Isrc/libs
CWARNFLAGS = -Wall -Wextra -Wno-sign-compare -Wno-unused-variable -Wno-unused-parameter
TARGET_DIR = bin
TARGET = out
OBJ_DIR = obj
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))
LDFLAGS = -fuse-ld=lld -Wl,--as-needed,--Map=$(OBJ_DIR)/$(TARGET).map
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables
SRC_DIR = src
SRC = $(wildcard $(SRC_DIR)/*.c) $(wildcard $(SRC_DIR)/**/*.c)

ifneq ($(filter no-warn,$(MAKECMDGOALS)),)
CWARNFLAGS :=
endif

all: $(TARGET_DIR)

$(TARGET_DIR): $(OBJ)
	mkdir $(TARGET_DIR) -p
	$(CC) $(LDFLAGS) $(OBJ) -o $(TARGET_DIR)/$(TARGET)

$(OBJ_DIR): $(OBJ)

$(OBJ_DIR)/%.o: %.c
	@mkdir $(dir $@) -p
	$(CC) $(CFLAGS) $(CWARNFLAGS) -c $< -o $@

clear:
	rm -rf $(OBJ_DIR) $(TARGET_DIR)

run:
	$(TARGET_DIR)/$(TARGET) $(args)

no-warn:
	@:
