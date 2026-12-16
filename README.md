# mkproj

A lightweight and fast C project generator from the command line, designed to automatically scaffold the base directory and file structure.

## Features

* Fast creation of folder structures (`src/`, `include/`, etc.).
* Automatic generation of base files (`main.c`, `Makefile`).
* Clear error handling via command-line arguments.
* Written in pure C with no heavy external dependencies.

## Build

Make sure you have `gcc` and `make` installed on your system. To build the project, run:

```bash
make
```

## Usage

Run the program by passing the new project's name as an argument:

```bash
mkproj project_name
```

To view the help options:

```bash
mkproj --help
```

## Generated Structure

Running the command will generate the following structure:

```text
project_name/
├── include/
├── src/
│   └── main.c
├── Makefile
├── README.md
├── .gitignore
└── LICENSE.txt
```

## License

This project is licensed under the MIT License. See the `LICENSE.txt` file for details.
