#include <stdio.h>
#include <stdlib.h>

int* inputArr(int);
void swap(int* ,int*);
void bubSort(int*, int);
void printArr(int*, int);

int main()
{
	int n;
	printf("Enter size of array: ");
	scanf("%d", &n);

	int* arr = inputArr(n);
	bubSort(arr, n);
	printArr(arr, n);
	free(arr);

	return 0;
}

int* inputArr(int n)
{
	int* arr = malloc(n * sizeof(int));
	printf("Enter values: ");
	int i;
	for (i = 0; i <= n - 1; i++) scanf("%d", arr + i);
	return arr;
}

void swap(int* a, int* b)
{
	int c = *a;
	*a = *b;
	*b = c;
}

void bubSort(int* arr, int n)
{
	int i, j, flag = 1;
	// if (flag) {
	for (i = 0; i <= n - 2; i++)  // to decrease the "best case" time complexity we can add a flag to check if this loop is needed
	{
		for (j = 0; j <= n - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				// flag = 1;
				swap(arr + j, arr + j + 1);
			}
			else flag = 0;
		}
	}
	// }
}

void printArr(int* arr, int n)
{
	int i;
	printf("Bubble Sorted: ");
	for (i = 0; i <= n - 1; i++) printf("%d ", arr[i]);
	printf("\n");
}
