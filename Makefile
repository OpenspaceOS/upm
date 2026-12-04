CC = gcc
CFLAGS = -Wall -Wextra -static
TARGET_DIR = bin
TARGET = out
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables
SRC = $(wildcard src/*.c) $(wildcard src/**/*.c)
OBJ_DIR = obj
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))

all: $(TARGET_DIR)/$(TARGET)

$(TARGET_DIR)/$(TARGET): $(OBJ)
	mkdir $(TARGET_DIR) -p
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET_DIR)/$(TARGET)

$(OBJ_DIR)/%.o: %.c
	@mkdir $(dir $@) -p
	$(CC) $(CFLAGS) -c $< -o $@

clear:
	rm -rf $(OBJ_DIR) $(TARGET_DIR)

run:
	$(TARGET_DIR)/$(TARGET) $(args)
