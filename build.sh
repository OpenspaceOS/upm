#!/bin/bash

make clear
make all
make -f small.mk all
sudo bin/small get -i upm
