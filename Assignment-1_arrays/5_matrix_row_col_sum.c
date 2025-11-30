#include <stdio.h>

void mInput(int* ,int, int);
int rowSum(int*, int, int);
int colSum(int*, int, int, int);
void mOutput_sum(int*, int, int);

int main()
{
	int m, n;
	printf("Enter size of matrix: ");
	scanf("%d %d", &m, &n);

	int mat[m][n];
	mInput(*mat, m, n);

	printf("\n");
	mOutput_sum(*mat, m, n);

	return 0;
}

void mInput(int* elem, int r, int c)
{
	int i;
	for (i = 0; i <= r * c - 1; i++) scanf(" %d", elem + i);
}

int rowSum(int* mat_array, int nc, int rn)   // nc is the number of columns, rn is the row number
{
	int cn, rsum = 0;
	for (cn = 0; cn <= nc - 1; cn++) rsum += *(mat_array + rn * nc + cn);
	return rsum;
}

int colSum(int* mat_array, int nc, int nr, int cn)
{
	int rn, csum = 0;
	for (rn = 0; rn <= nr - 1; rn++) csum += *(mat_array + cn + (rn * nc));
	return csum;
}

void mOutput_sum(int* elem, int r, int c)
{
	int i, j;
	for (i = 0; i <= r - 1; i++)
	{
		for (j = 0; j <= c - 1; j++)
		{
			printf("%d ", *(elem + j + i * c));
			if (j == c - 1) printf(" %d", rowSum(elem, c, i));
		}	
		printf("\n");
	}

	printf("\n");
	int k;
	for (k = 0; k <= c - 1; k++) printf("%d ", colSum(elem, c, r, k));
	printf("\n");
}
