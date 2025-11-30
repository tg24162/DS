#include <stdio.h>
#include <stdlib.h>

typedef struct 
{
	int* sp;  // stack pointer
	//int* bp;  // base pointer
	size_t ssize;
	int arr[];
} stack;

void sinit();
void push();
void pop();
void isEmpty();
void isFull();
void display();
void peek();  // allows you to view the latest added element to the stack

int main()
{
	stack S;
	printf("Size of stack to be constructed: ");
	scanf("%d", &S.ssize);

	int command = 0;
	printf("Here's the Menu: \n");
	printf("1. Push\n");
	printf("2. Pop\n");
	printf("3. Display\n");
	printf("4. Peek\n");
	printf("Enter a number to execute that command: ");

	switch (command)
	{
		case 1:
			int n;
			printf("Enter value to be pushed: ");
			scanf("%d", &n);
			push(S, n);
			break;
		case 2:
			pop(S);
			break;
		case 3:
			display(S);
			break;
		case 4:
			peek(S);
			break;
		default:
			printf("Invalid command!\n");
	}

	return 0;
}

void sinit()
{

}

void pop(stack S)
{

}
