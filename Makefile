CC = gcc
CFLAGS = -Wall -Wextra -static -std=c23 -Isrc/libs
TARGET_DIR = bin
TARGET = out
OBJ_DIR = obj
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))
LDFLAGS = -fuse-ld=lld -Wl,--as-needed,--Map=$(OBJ_DIR)/$(TARGET).map
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables
SRC_DIR = src
SRC = $(wildcard $(SRC_DIR)/*.c) $(wildcard $(SRC_DIR)/**/*.c)

all: $(TARGET_DIR)

$(TARGET_DIR): $(OBJ)
	mkdir $(TARGET_DIR) -p
	$(CC) $(LDFLAGS) $(OBJ) -o $(TARGET_DIR)/$(TARGET)

$(OBJ_DIR): $(OBJ)

$(OBJ_DIR)/%.o: %.c
	@mkdir $(dir $@) -p
	$(CC) $(CFLAGS) -c $< -o $@

clear:
	rm -rf $(OBJ_DIR) $(TARGET_DIR)

run:
	$(TARGET_DIR)/$(TARGET) $(args)
