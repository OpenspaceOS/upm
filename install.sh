#!/bin/bash
set -e
git clone https://github.com/OpenspaceOS/upm
cd upm
make -f small.mk clear
make -f small.mk all
sudo bin/small get -iyf upm
