git clone https://github.com/OpenspaceOS/upm
cd upm
make clear
make all
set -e
sudo cp bin/out /bin/upm
sudo upm install upm -f
