#include <stdio.h>
#include <stdlib.h>

void mInput(int*, int, int);
int* multiply(int*, int, int, int*, int);
void mOutput(int*, int, int);

int main()
{
	// Fetching sizes of the two matrices
	int m, n, p;
	printf("Enter the size of first matrix: ");
	scanf("%d %d", &m, &n);
	printf("Enter the second dimension of second matrix: ");
	scanf("%d", &p);

	// Fetching the two matrices
	int a[m][n], b[n][p];
	printf("Enter values of first matrix: ");
	mInput(*a, m, n);   // *a is a row vector
	printf("Enter values of second matrix: ");
	mInput(*b, n, p);   // *b is a row vector

	mOutput(*a, m, n);
	printf("\n");
	mOutput(*b, n, p);

	// Printing their product
	printf("Their product is: \n\n");
	mOutput(multiply(*a, m, n, *b, p), m, p);
	free(multiply(*a, m, n, *b, p));

	return 0;
}

void mInput(int* elem, int r, int c)
{
	int i;
	for (i = 0; i <= r * c - 1; i++) scanf(" %d", elem + i);
}

int* multiply(int* a_row, int m, int n, int* b_row, int p)
{
	int* prod = calloc(m * p, sizeof(int));
	int row, col, num;
	for (row = 0; row <= m - 1; row++)
	{
		for (col = 0; col <= p - 1; col++)
		{
			for (num = 0; num <= n - 1; num++) *(prod + row * n + col) += *(a_row + row * n + num) * *(b_row + col + num * n);
		}
	}

	return prod;
}

void mOutput(int* elem, int r, int c)
{
	int i, j;
	for (i = 0; i <= r - 1; i++)
	{
		for (j = 0; j <= c - 1; j++) printf("%d ", *(elem + j + i * c));
		printf("\n");
	}
}
