#define _CRT_SECURE_NO_WARNINGS
#include "Game.h"
#include <iostream>
#include <ctime>


char* takeWord(const char* difficulty, char* buffer) {
    const char* filepath;
    if (strcmp(difficulty, "easy") == 0) filepath = "words\\easy.txt";

    else if (strcmp(difficulty, "normal") == 0) filepath = "words\\normal.txt";

    else filepath = "words\\hard.txt";
    FILE* file;
    int err = fopen_s(&file, filepath, "r");
    if (!err && file != nullptr) {
        int targetLine = rand() % 11;
        for (int i = 0; i <= targetLine; i++) {
            fgets(buffer, 255, file);
        }
        buffer[strcspn(buffer, "\r\n")] = '\0';
        fclose(file);
    }
    return buffer;
    
  
}



