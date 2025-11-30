#include <stdio.h>
#include <stdlib.h>

void mInput(int*, int, int);
int* transpose(int*, int, int);
void mOutput(int*, int, int);

int main()
{
	int m, n;
	printf("Enter the dimensions of matrix: ");
	scanf("%d %d", &m, &n);

	int matrix[m][n];
	printf("Enter the values of matrix: ");
	mInput(*matrix, m, n);

	printf("\n");
	mOutput(*matrix, m, n);
	printf("\nTranspose: \n");

	int* trans = transpose(*matrix, m, n);
	mOutput(trans, n, m);
	free(trans);

	// could we also just print out the transposed result?
	// any better way to transpose?
	return 0;
}

void mInput(int* mRowPtr, int r, int c)
{
	int i;
	for (i = 0; i <= r * c - 1; i++) scanf(" %d", mRowPtr + i);
}

int* transpose(int* mRowPtr, int r, int c)
{
	int* trans = malloc(r * c * sizeof(int));
	int i, col = 0;
	for (i = 1; i <= r * c; i++)
	{
		if (i % c != 0) *(trans + col + ((i - 1) % c) * r) = *(mRowPtr + i - 1);
		else
		{
			*(trans + col + ((i - 1) % c) * r) = *(mRowPtr + i - 1);
			col++;
		}
	}

	return trans;
}

void mOutput(int* mRowPtr, int r, int c)
{
	int i, j;
	for (i = 0; i <= r - 1; i++)
	{
		for (j = 0; j <= c - 1; j++) printf("%d ", *(mRowPtr + j + i * c));
		printf("\n");
	}
}
