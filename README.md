# To-Do List

A Simple command-line To-do list written in C++.
Optional GUI version.

## Features
- Add, Delete, and List Tasks.
- Data saved in local file.
- GUI (Optional).

## Requirements 

**Console version:** 
  - Visual Studio

**GUI version:**
  - Qt 5 or 6 and CMake.

## Building and Running

### Console version:
Open VS Developer Command prompt and type:
```
  "cd" path\to\project
  "cl /EHsc /Fe:app.exe Main.cpp Todo.cpp"
```

### GUI version:
Open QT command line and type:

 ```
  "cd" path\to\project
  cmake -S . -B build -G "MinGW Makefiles" `
  -DCMAKE_PREFIX_PATH="C:/msys64/ucrt64" `
  -DCMAKE_C_COMPILER="C:/msys64/ucrt64/bin/gcc.exe" `
  -DCMAKE_CXX_COMPILER="C:/msys64/ucrt64/bin/g++.exe" `
  -DCMAKE_MAKE_PROGRAM="C:/msys64/ucrt64/bin/mingw32-make.exe"

  cmake --build build --parallel

  windeployqt --release "path\to\App.exe"
