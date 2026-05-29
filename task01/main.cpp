#include "util.h"

int main() {
	int aclass[DEFAULT_SIZE];
	int bclass[DEFAULT_SIZE];
	int cclass[DEFAULT_SIZE];

	int size = 10;

	init(aclass, size);
	init(bclass, size);
	init(cclass, size);

	print("Class A: " + convert(aclass, size) + ".\n");
	print("Class B: " + convert(bclass, size) + ".\n");
	print("Class C: " + convert(cclass, size) + ".\n");

	print("Avarage mark from class A is" + to_string(catlucate_avg_mark(aclass, size)) + "")

	return 0;
}