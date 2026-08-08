# paradajka
my own pomodoro app (wanted to learn C++)


## CMAKE:
#### basic
cd build
cmake ..
make -j$(nproc)
./paradajka

#### Clean build
cd build && make clean

#### Full rebuild
rm -rf build && mkdir build && cd build && cmake .. && make

#### Debug build
cmake .. -DCMAKE_BUILD_TYPE=Debug

#### Release build
cmake .. -DCMAKE_BUILD_TYPE=Release