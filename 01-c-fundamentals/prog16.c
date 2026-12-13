// Write a function to swap/interchange the values from 2 variables of main()
#include <stdio.h>

// fn declaration
void swap(int *, int *);

int main()
{
	int a, b;
	printf("Enter 2 numbers :- ");
	scanf("%d %d", &a, &b);
	printf("Before swap: a = %d, b = %d\n", a, b);
	swap(&a, &b);  // Call By Reference: swap() works on main()'s own variables
	printf("After swap:  a = %d, b = %d\n", a, b);
	return 0;
}

void swap(int *ptr_a, int *ptr_b)
{
	int temp = *ptr_a;
	*ptr_a = *ptr_b;
	*ptr_b = temp;
}
