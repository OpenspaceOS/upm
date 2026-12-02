#!/bin/bash

make clear
[ $? -eq 0 ] || exit
make all
make -f small.mk all
