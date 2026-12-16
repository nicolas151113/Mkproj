#include <stdio.h>
#include <stdlib.h>
#include <direct.h>
#include <string.h>

#include "perror.h"

int main(int argc, char* argv[]){
    if(argc != 2){
        phelp();
        return 0;
    }

    if(strcmp(argv[1], "--help") == 0){
        phelp();
        return 0;
    }

    if(_mkdir(argv[1]) != 0){
        perr();
        return 1;
    }

    if(_chdir(argv[1]) != 0){
        perr();
        return 1;
    }

    _mkdir("src");
    _mkdir("include");

    FILE* file_main  = fopen("src/main.c", "w");
    FILE* make_file  = fopen("Makefile", "w");
    FILE* git_ignore = fopen(".gitignore", "w");
    FILE* license    = fopen("LICENSE.txt", "w");
    FILE* readme     = fopen("README.md", "w");

    if(file_main == NULL || make_file == NULL || git_ignore == NULL || license == NULL || readme == NULL){
        perr();
        return 1;
    }

    fclose(git_ignore);
    fclose(license);
    fclose(readme);

    fprintf(make_file, "CC        = gcc\nTARGET    = build/%s.exe\nSRC       = $(wildcard src/*.c)\nFLAGS     = -s -O2 -Iinclude\n\n.PHONY: all build run push\n\nall: build run\n\nbuild: $(SRC)\n\t@if not exist build mkdir build\n\t$(CC) $(SRC) -o $(TARGET) $(FLAGS)\n\nrun: $(TARGET)\n\t./$(TARGET)\n", argv[1]);
    fclose(make_file);

    fprintf(file_main, "#include <stdio.h>\n\nint main(void){\n    printf(\"Hola Mundo\\n\");\n    return 0;\n}\n");
    fclose(file_main);

    return 0;
}
