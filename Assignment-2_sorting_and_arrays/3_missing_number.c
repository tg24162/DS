#include <stdio.h>

int main()
{
	// Approach 1: Using sum  O(1)
	int n;
	printf("Enter the size of array: ");
	scanf("%d", &n);

	printf("Enter values: ");
	int arr[n], i, sum = 0;
	for (i = 0; i <= n - 1; i++)
	{
		scanf("%d", arr + i);
		sum += *(arr + i);
	}

	printf("Missing number: %d\n", ((n + 2) * (n + 1)) / 2 - sum);
	// More approaches left to be thought about and problems in this code?
	return 0;
}
