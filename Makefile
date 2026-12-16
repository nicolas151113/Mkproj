CC        = gcc
TARGET    = build/mkproj.exe
SRC       = $(wildcard src/*.c)
FLAGS     = -s -O2 -Iinclude -std=c17 -mwindows
MSG      ?= Update project

.PHONY: all build run push

all: build run

build: $(SRC)
	@if not exist build mkdir build
	$(CC) $(SRC) -o $(TARGET) $(FLAGS)

run: $(TARGET)
	./$(TARGET)