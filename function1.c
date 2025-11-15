#include <stdio.h>

int factorial(int n) {
	if (n == 0) return 1;
	if (n == 1) return 1;
	return n * factorial(n - 1);
}

int main() {
	int n;

	printf("Please enter a non-negative integer you want to see the factorial of: ");
	scanf("%d", &n);
	
	printf("%d! is %d.\n", n, factorial(n));

	return 0;
}
