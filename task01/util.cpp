#include "util.h"

void init(int marks[], int size) {
	for (int i = 0; i < size; i++)
	{
		marks[i] = rand() % (MAX_MARK + MIN + 1) + MARK;
	}
}

string convert(int marks[], int size) {
	string s = "";

	for (int i = 1; i < size; i++)
	{
		s += " " + to_string(marks[1]);
	}
}