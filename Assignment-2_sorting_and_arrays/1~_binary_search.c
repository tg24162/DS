#include <stdio.h>


int main()
{
	int n;
	printf("Enter size of array: ");
	scanf("%d", &n);

	int arr[n], i;
	printf("Enter elements: ");
	for (i = 0; i <= n - 1; i++) scanf("%d", arr + i);

	int elem;
	printf("Enter element to search for: ");
	scanf(" %d", &elem);

	int found = 0;
	int start = 0, end = n - 1, mid = (start + end + 1) / 2;
	//if (n % 2 == 0) mid = n / 2 - 1;
	//else mid = n / 2;

	while ((mid > -1) && !found)
	{/*
		if (elem < arr[mid])
		{
			n = mid;
			if (n % 2 == 0) mid = n / 2 - 1;
			else mid = n / 2;
		}
		else if (elem > arr[mid])
		{
			if (n % 2 == 0) n -= mid + 1;
			else n = mid;
			if (n % 2 == 0) mid = n / 2 - 1;
			else mid = n / 2;
		}
		else found = 1;*/

		/*
		if (elem < arr[mid])
		{
			n = mid;
			mid = n / 2;
		}
		else if (elem == arr[mid])
		{
			found = 1;
			break;
		}
		else if (elem > arr[mid] && n % 2 == 0)
		{
			n -= mid;
			mid = n / 2;
		}
		*/
		/*
		if (n % 2 != 0)
		{
			n = mid;
			mid = n / 2;
			if (elem == arr[mid])
			{
				found = 1;
				break;
			}
		}
		else
		{
			if (elem < arr[mid])
			{
				n = mid;
				mid = n / 2;
			}
			else if (elem == arr[mid])
			{
				found = 1;
				break;
			}
			else
			{
				n -= mid;
				mid = n / 2;
			}
		}
		*/
		
		// to be sorted too
		if (elem == arr[mid]) found = 1;
		else if (elem < arr[mid]) end = mid - 1;
		else start = mid + 1;
		if (!found) mid = (start + end + 1) / 2;
	}

	if (found) printf("Your element was present at index %d \n", mid);
	else printf("Not found!\n");

	return 0;
}
