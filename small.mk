CC = gcc
CFLAGS = -static -O2 -Os -Isrc/libs
CDEBUGFLAGS = -Wall -Wextra -Wno-sign-compare -Wno-unused-variable
TARGET_DIR = bin
TARGET = small
OBJ_DIR = obj
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))
LDFLAGS = -fuse-ld=lld -Wl,--as-needed,--Map=$(OBJ_DIR)/$(TARGET).map
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables
SRC_RAW = main.c flags.c help.c $(shell find $(SRC_DIR)/libs -type f -name *.c) # edit this to add/remove functions from small image
SRC_DIR = src
SRC = $(patsubst %,$(SRC_DIR)/%,$(SRC_RAW))

ifneq ($(filter no-warn,$(MAKECMDGOALS)),)
CWARNFLAGS :=
endif

all: $(TARGET_DIR)

$(TARGET_DIR): $(OBJ)
	echo $(SRC)
	@mkdir -p bin/ obj/
	$(CC) $(LDFLAGS) $(OBJ) -o $(TARGET_DIR)/$(TARGET)

$(OBJ_DIR): $(OBJ)

$(OBJ_DIR)/%.o: %.c
	@mkdir $(dir $@) -p
	$(CC) $(CFLAGS) $(CDEBUGFLAGS) -c $< -o $@

clear:
	rm -rf $(OBJ_DIR) $(TARGET_DIR)

run:
	$(TARGET_DIR)/$(TARGET) get -i upm

no-warn:
	@:
