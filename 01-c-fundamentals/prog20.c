// WAP to accept the fullname from user & display it
#include <stdio.h>
#include <string.h>  // strcspn()

int main()
{
	char fullname[30];
	printf("Enter your fullname :- ");
	//scanf("%s",fullname);  // here we are not using "&" address of operator bcoz name of string
						// itself represents the address of string in memory. scanf() here gives
						// a problem. Data after space is considered as data of next variable
						// from scanf()
	// fgets() reads a whole line, spaces included, and never writes past the buffer
	// (the older gets() was removed from C11 because it could). It is designed for
	// accepting strings from the user, so it doesn't require a format specifier like
	// %s, %d, %f... unlike scanf(), which is a versatile command & hence needs a
	// format specifier that represents the type of data in a correct fashion
	fgets(fullname, sizeof fullname, stdin);
	fullname[strcspn(fullname, "\n")] = '\0';  // remove the newline that fgets() keeps
	printf("Your fullname is %s",fullname);
	return 0;
}
