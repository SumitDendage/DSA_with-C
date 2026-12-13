// to join the contents of source string to target string
#include <stdio.h>
#include <string.h>

int main()
{
	char src[20], tgt[40];  // target string should have more length than source bcoz it has
								// to accomodate it's contents as well as contents of src string
	printf("Enter source string :- ");
	fgets(src, sizeof src, stdin);
	src[strcspn(src, "\n")] = '\0';  // remove the newline that fgets() keeps
	printf("Enter target string :- ");
	fgets(tgt, sizeof tgt, stdin);
	tgt[strcspn(tgt, "\n")] = '\0';  // remove the newline that fgets() keeps
	strcat(tgt,src);
	printf("After strcat(), tgt contains %s",tgt);	
	return 0;	
}
