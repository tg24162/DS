// Creating a menu-driven program to create, display, insert, delete, linear search and exit

#include <stdio.h>
#include <stdlib.h>

int* create(int);
void display(int*, int);
void insert(int*, int, int, int);
void delete(int*, int, int);
void linSearch(int* ,int, int);

int main()
{
	// Creating the array
	int n;
	printf("Create an array: \n");
	printf("Enter size: ");
	scanf("%d", &n);
	int* arr = create(n);

	// Displaying menu
	printf("\nHere's what you can do with it: \n");
	printf("1. Display(d)\n2. Insert(i)\n3. Delete(D)\n4. Linear Search(s)\n5. Exit(e)\n");
	
	// Menu
	char c;
	int ex = 0;

	while (!ex)
	{
		printf("\nEnter what you want to do: ");
		//c = getchar();
		scanf(" %c", &c);

		switch(c)
		{
			case 'd':
				display(arr, n);
				break;
			case 'i':
				int ind, elem;
				printf("Enter element and index of insertion: ");
				scanf("%d %d", &ind, &elem);
				insert(arr, n, ind, elem);
				break;
			case 'D':
				int index;
				printf("Index to delete at: ");
				scanf("%d", &index);
				delete(arr, n, index);
				n -= 1;
				break;
			case 's':
				int element;
				printf("Element to search for: ");
				scanf("%d", &element);
				linSearch(arr, n, element);
				break;
			case 'e':
				exit(1);
				ex = 1;
				break;
			default:
				printf("Invalid command!\n");
		}
	}

	free(arr);
	return 0;
}

int* create(int n)
{
	int* arr = calloc(n, sizeof(int));
	int i;
	printf("Enter elements: ");
	for (i = 0; i <= n - 1; i++) scanf("%d", arr + i);
	return arr;
}

void display(int* arr, int n)
{
	int i;
	for (i = 0; i <= n - 1; i++) printf("%d ", *(arr + i));
	printf("\n");
}

void insert(int* arr, int n, int ind, int elem)
{
	int i;
	arr = (int*) realloc(arr, (n + 1) * sizeof(int));
	for (i = n - 1; i >= ind - 1; i++) arr[i + 1] = arr[i];
	arr[ind - 1] = elem;
	for (i = 0; i <= n; i++) printf("%d ", *(arr + i));
}

void delete(int* arr, int n, int ind)
{
	int i;
	for (i = ind - 1; i <= n - 1; i++) arr[i] = arr[i + 1];
	arr = (int*) realloc(arr, (n - 1) * sizeof(int));
}

void linSearch(int* arr, int n, int elem)
{
	int i, flag = 0;
	for (i = 0; i <= n - 1; i++)
	{
		if (arr[i] == elem)
		{
			printf("Found at index %d\n", i);
			flag = 1;
		}
		
	}

	if (!flag) printf("Element not found!\n");
}
