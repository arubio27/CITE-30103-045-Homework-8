#include <stdio.h>

int gcd(int x, int y) {
	if (x % y == 0) return y;
	return gcd(y, (x % y));
}

int main() {
	int x1 = 6, y1 = 3, x2 = 10, y2 = 6;

	printf("The gcd of %d and %d, which divide evenly, is %d.\n", x1, y1, gcd(x1, y1));
	printf("The gcd of %d and %d, which don't divide evenly, is %d.\n", x2, y2, gcd(x2, y2));

	return 0;
}
