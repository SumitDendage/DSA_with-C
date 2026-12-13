// an eg of strupr() which returns the string in upper case
// nos or symbols in string remain as they are
#include <stdio.h>
#include <string.h>
#include <ctype.h>

// strupr() is a Turbo C / MSVC extension, not standard C, so it is written out here
char *str_upper(char *s)
{
	for (char *p = s; *p; p++)
		*p = toupper((unsigned char)*p);
	return s;
}

int main()
{
	char adr[30];
	printf("Enter your address :- ");
	fgets(adr, sizeof adr, stdin);
	adr[strcspn(adr, "\n")] = '\0';  // remove the newline that fgets() keeps
	str_upper(adr);
	printf("Changed address in upper case is %s",adr);
	return 0;
}
