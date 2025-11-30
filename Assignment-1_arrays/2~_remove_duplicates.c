#include <stdio.h>
#include <stdlib.h>

int main()
{
	int n;
	printf("Enter size of array: ");
	scanf("%d", &n);

	int e;
	int* arr = malloc(n * sizeof(int));
	printf("Enter the elements: ");
	for (e = 0; e <= n - 1; e++) scanf("%d", arr + e);

	// other solutions?

	// O(n^3)
	/*
	int i, j, k, p;
	for (i = 0; i <= n - 1; i++)
	{
		for (j = i + 1; j <= n - 1; j++)
		{
			if (*(arr + j) == *(arr + i)) 
			{
				for (k = j; k <= n - 2; k++) *(arr + k) = *(arr + k + 1);
				arr = (int*) realloc(arr, (n -= 1) * sizeof(int));
				j -= 1;
			}
		}
	}*/

	// O(n^2)
	// will come at cost of auxillary space
	int i, j;
	int* arr1 = malloc(sizeof(int));
	*arr1 = arr[0];
	for (i = 0; i <= n - 1; i++)
	{
		for (j = i + 1; j <= n - 1; j++)
		{
			if ( )
		}
	}

	int q;
	for (q = 0; q <= n - 1; q++) printf("%d ", *(arr + q));
	printf("\n");
	free(arr);

	return 0;
}
