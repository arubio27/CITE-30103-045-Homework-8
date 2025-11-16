#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <time.h>

int sumAll(int count, ...) {
	va_list args;
	va_start(args, count);
	int i, sum = 0;
	for (i = 0; i < count; i++) {
		sum += va_arg(args, int);
	}
	va_end(args);
	return sum;
}

int main() {
	srand(time(NULL));

	int uno = (rand() % 99) + 1;
	int dos = (rand() % 99) + 1;
	int tres = (rand() % 99) + 1;
	int cuatro = (rand() % 99) + 1;

	printf("4 Random Numbers: %d, %d, %d, %d\n", uno, dos, tres, cuatro);
	printf("The sum of 4 random numbers is %d.\n", sumAll(4, uno, dos, tres, cuatro));
	int one = (rand() % 99) + 1;
	int two = (rand() % 99) + 1;
	int three = (rand() % 99) + 1;
	int four = (rand() % 99) + 1;
	int five = (rand() % 99) + 1;
	int six = (rand() % 99) + 1;
	int seven = (rand() % 99) + 1;
	int eight = (rand() % 99) + 1;
	int nine = (rand() % 99) + 1;

	printf("9 Random Numbers: %d, %d, %d, %d, %d, %d, %d, %d, %d\n", one, two, three, four, five, six, seven, eight, nine);
        printf("The sum of 9 random numbers is %d.\n", sumAll(9, one, two, three, four, five, six, seven, eight, nine));

	return 0;
}
