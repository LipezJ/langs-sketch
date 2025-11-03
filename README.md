# langs-sketch

A multi-language project to execute and test code in different programming languages from a single entry point using npm scripts.

## Description

`langs-sketch` allows you to write and execute code in multiple programming languages (JavaScript, Python, Go, C, C++, Java, Rust) using simple npm commands. All code files are organized in the `langs/` folder and compiled executables are saved in `dist/`.

## Prerequisites

This project is configured to run on **Windows with WSL (Windows Subsystem for Linux)**. You need to have the following components installed in WSL:

- **Node.js** (with nvm): To run JavaScript files
- **Python 3**: To run Python files
- **Go**: To compile and run Go code
- **GCC**: To compile C code
- **G++**: To compile C++ code
- **Java JDK**: To compile and run Java code
- **Rust** (with Cargo): To compile and run Rust code

## Project Structure

```
langs-sketch/
├── langs/               # Source code files
│   ├── sketch.js       # JavaScript code
│   ├── sketch.py       # Python code
│   ├── sketch_test.go  # Go code and tests
│   ├── sketch.c        # C code
│   ├── sketch.cpp      # C++ code
│   ├── sketch.java     # Java code
│   └── sketch.rs       # Rust code
├── dist/               # Compiled executables
└── package.json        # Configuration and npm scripts
```

## Installation

1. Clone this repository
2. Make sure you have WSL installed and configured on Windows
3. Install the necessary dependencies in WSL (see Prerequisites)

## Usage

Run the scripts using npm. Each command compiles (if necessary) and executes the corresponding file:

### JavaScript
```bash
npm run js
```
Executes the `langs/sketch.js` file using Node.js.

### Python
```bash
npm run py
```
Executes the `langs/sketch.py` file using Python 3.

### Go
```bash
npm run go
```
Runs the tests from the `langs/sketch_test.go` file.

### C
```bash
npm run c
```
Compiles `langs/sketch.c` and executes the resulting executable.

### C++
```bash
npm run cpp
```
Compiles `langs/sketch.cpp` and executes the resulting executable.

### Java
```bash
npm run java
```
Compiles `langs/sketch.java` and executes the main class with assertions enabled.

### Rust
```bash
npm run rust
```
Compiles and runs the tests from `langs/sketch.rs`, then generates documentation.

To use Cargo (alternative):
```bash
npm run rust:cargo
```

## Features

- **Unified execution**: A single npm command for each language
- **Integrated tests**: Each language includes its own test suite
- **Automatic compilation**: Compiled languages are automatically compiled before execution
- **Clear organization**: Source code in `langs/`, executables in `dist/`
- **Cross-platform**: Works on Windows via WSL

## Important Notes

- This project uses WSL, so all commands run in the WSL Linux environment
- Compiled files are saved in the `dist/` folder to keep source code clean
- Java runs with assertions enabled (`-ea`) to validate tests
- Go uses legacy mode (`GO111MODULE=off`) to run without needing `go.mod`
- Rust and Node.js load their respective environments (Cargo and nvm) before executing
