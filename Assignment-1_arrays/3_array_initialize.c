#include <stdio.h>

int main()
{
	int i;
	int arr[5] = {1};
	for (i = 0; i <= 4; i++) printf("%d", *(arr + i));
	return 0;
}
