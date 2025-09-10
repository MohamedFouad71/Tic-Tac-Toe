#pragma once
#include <iostream>
#include <array>
using namespace std;

extern bool player1;
extern short plays;
extern array<array<int, 3>, 3> board;

void printMainWindow();
void initializeBoard();
void printBoard();
void switchPlayer();
void assignValue(short &choice);
bool isWinner(int choice);
bool playAgain();