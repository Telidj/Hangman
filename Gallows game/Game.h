#pragma once
#include <iostream> 
struct Game
{
	const char* word;
	const char* difficulty;
	char letters[33]{};
	int mistakes = 0;
};
char* takeWord(const char* difficutly, char* buffer);
