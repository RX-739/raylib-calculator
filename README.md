# raylib-calculator
A graphical calculator built with C using raylib.

### Features
- Grapical calculator interface
- Mouse & Keyboard based
- Four-column calculator keypad
- Custom interface build with Raylib

### Requirements 
Before building this project, you'll need:
- A C compiler (clang)
- GNU Make
- Raylib
- pkg-config
- Git

## Instalation
### Windows
The easiest way to install Raylib on MacOS is through MSYS2, but not required.

1. Install [MSYS2](https://www.msys2.org/)
2. Instal it using the default installation location. 
3. Open the MSYS2 UCRT64 from the Start menu.

4. Update MSYS2 
Run:
```bash
pacman -Syu
```

5. When or if prompted to close the terminal. Reopen MSYS2 UCRT64 and run:
```bash
pacman -Su
```

6. Install Raylib and dependencies
Run: 
```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-raylib mingw-w64-ucrt-x86_64-pkgconf make git
```
7. Verify the installation
Run:
```bash
pkg-config --modversion raylib
```
If a version number appears, Raylib is installed and discoverable

8. Clone the repository:
```bash
git clone https://github.com/RX-739/raylib-calculator.git
```
And enter the directory:
```bash
cd raylib-calculator
```

9. Compile the calculator:
```bash
gcc main.c interface.c calculator.c -o calculator.exe $(pkg-config --cflags --libs raylib)
```

10. Run the calculator:
```bash
./calculator.exe
```

Enjoy!

### MacOS
The easiest way to install Raylib on MacOS is through Homebrew.

1. Install [Homebrew](https://brew.sh/) if you haven't already.
2. Open Terminal.
3. Run:

```bash
brew install raylib pkg-config
```
4. Verify the installation:

```bash
pkg-config --modversion raylib
```

(Building and Running is at the bottom)

### Linux (Debian/Ubuntu)
1. Install development dependencies
Open your terminal and run
```bash
sudo apt update
sudo apt install build-essential clang cmake git pkg-config libglfw3-dev libgl1-mesa-dev libx11-dev libxcursor-dev libxrandr-dev libxinerama-dev libxi-dev
```
2. Download Raylib
```bash
git clone https://github.com/raysan5/raylib.git
cd raylib
```
3. Configure the build
```bash
mkdir build
cd build
cmake -DBUILD_SHARED_LIBS=ON ..
```
4. Compile Raylib
```bash
make -j2
```
5. Install Raylib
```bash
sudo make install
sudo ldconfig
```
6. Verify the installation
```bash
pkg-config --modversion raylib
```
If a version number appears, Raylib is installed and discoverable

### Linux (Fedora)
1. Install development dependencies
Open your terminal and run
```bash
sudo dnf upgrade --refresh
sudo dnf install gcc gcc-c++ make clang cmake git pkgconf-pkg-config glfw-devel mesa-libGL-devel libX11-devel libXcursor-devel libXrandr-devel libXinerama-devel libXi-devel
```
2. Download Raylib
```bash
git clone https://github.com/raysan5/raylib.git
cd raylib
```
3. Configure the build
```bash
mkdir build
cd build
cmake -DBUILD_SHARED_LIBS=ON ..
```
4. Compile Raylib
```bash
make -j2
```
5. Install Raylib
```bash
sudo make install
sudo ldconfig
```
6. Verify the installation
```bash
pkg-config --modversion raylib
```
If a version number appears, Raylib is installed and discoverable


## Building and Running (For MacOS and Linux)
1. Enter this directory then clone this repository 
```bash
cd ~/Documents/GitHub

git clone https://github.com/RX-739/raylib-calculator.git
```
And then enter the project directory:
```bash
cd ~/Documents/GitHub/raylib-calculator
```

2. Build and run
```bash
make run
```
To compile without immediately running the program, use:
```bash
make
```
To run an already compiled executable:
```bash
./calculator
```
Enjoy!
