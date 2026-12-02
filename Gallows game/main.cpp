#include <iostream>
#include <cstdlib>
#include <cstdio> 
#include <ctime>
#include <Windows.h>
#include "Game.h"

using namespace std;
/*for (int i = 0; i < strlen(game.word); i++) word[i] = '_';
	cout << word;*/
void setCursor(int x, int y) {
	COORD coord;
	coord.X = x; // Номер столбца (слева направо, начиная с 0)
	coord.Y = y; // Номер строки (сверху вниз, начиная с 0)
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char word[255];
	cout << takeWord("easy", word) << endl;
	Game game(word, "easy");
	Game game2(word, "normal");
	

	
	return 0;
}