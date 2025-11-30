#include <stdio.h>

void input(int*, int);
void swap(int*, int*);
void reverse(int*, int);
void output(int*, int);

int main()
{
	int n;
	printf("Enter the size of array: ");
	scanf("%d", &n);
	int arr[n];

	printf("Enter values: ");
	input(arr, n);
	reverse(arr, n);
	printf("Reversed array: ");
	output(arr, n);
	printf("\n");

	return 0;
}

void input(int *arr, int n)
{
	int i;
	for (i = 0; i <= n - 1; i++) scanf("%d", arr + i);
}

void swap(int* a, int* b)
{
	int c = *a;
	*a = *b;
	*b = c;
}

void reverse(int* arr, int n)
{
	int i;
	for (i = 0; i <= n / 2 - 1; i++) swap(arr + i, arr + n - 1 - i);
}

void output(int* arr, int n)
{
	int i;
	for (i = 0; i <= n - 1; i++) printf("%d ", *(arr + i));
}
