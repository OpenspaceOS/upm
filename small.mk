CC = gcc
CFLAGS = -Wall -Wextra -static -O2 -Os -Isrc/libs
CDEBUGFLAGS = -Wno-sign-compare -Wno-unused-variable
TARGET_DIR = bin
TARGET = small
SRC_DIR = src
OBJ_DIR = obj
LDFLAGS = -fuse-ld=lld -Wl,--as-needed,--Map=$(OBJ_DIR)/$(TARGET).map
MAKEFLAGS += -j$(shell nproc) --warn-undefined-variables
# edit this to add/remove functions from small image
SRC = $(patsubst %,$(SRC_DIR)/%,main.c flags.c help.c ) \
  $(shell find $(SRC_DIR)/libs -type f -name *.c)
OBJ = $(patsubst %,$(OBJ_DIR)/%,$(SRC:.c=.o))

ifneq ($(filter warn,$(MAKECMDGOALS)),)
CWARNFLAGS :=
endif

all: $(TARGET_DIR)

$(TARGET_DIR): $(OBJ)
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

warn:
	@:
