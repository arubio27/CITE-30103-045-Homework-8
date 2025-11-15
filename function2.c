#include <stdio.h>

int arraySum(int arr[], int size) {
	if (size - 1 < 0) return 0;
	return arr[size - 1] + arraySum(arr, size - 1);
}

int main() {
	int i, size, arr[100];

	printf("How large do you want your array to be? ");
	scanf("%d", &size);

	for (i = 0; i < size; i++) {
		printf("Please enter element %d of the array: ", i);
		scanf("%d", &arr[i]);
	}

	printf("The sum of all elements in the array is %d.\n", arraySum(arr, size));
	return 0;
}
