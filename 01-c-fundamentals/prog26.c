// an eg of strrev() which reverses the contents of a string
#include <stdio.h>
#include <string.h>

// strrev() is a Turbo C / MSVC extension, not standard C, so it is written out here
char *str_reverse(char *s)
{
	for (size_t i = 0, j = strlen(s); j > i + 1; i++, j--)
	{
		char t = s[i];
		s[i] = s[j - 1];
		s[j - 1] = t;
	}
	return s;
}

int main()
{
	char pwd[10];
	printf("Enter your password :- ");
	fgets(pwd, sizeof pwd, stdin);
	pwd[strcspn(pwd, "\n")] = '\0';  // remove the newline that fgets() keeps
	str_reverse(pwd);  // to encrypt the password. There are several encryption techniques out of
					// which this is one.
	printf("Encrypted password is %s",pwd);
	return 0;
}
