CC = gcc
CFLAGS = -Wall -Wextra -static -O3
TARGET_DIR = bin
TARGET = small
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables
SRC_RAW = main.c libcommon.c install.c flags.c help.c # edit this to add/remove functions from small image
SRC = $(patsubst %,src/%,$(SRC_RAW))
OBJ_DIR = obj
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))

all: $(OBJ)
	echo $(SRC)
	@mkdir -p bin/ obj/
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET_DIR)/$(TARGET)

$(OBJ_DIR)/%.o: %.c
	@mkdir $(dir $@) -p
	$(CC) $(CFLAGS) -c $< -o $@

clear:
	rm -rf $(OBJ_DIR) $(TARGET_DIR)

run:
	$(TARGET_DIR)/$(TARGET) get -i upm
