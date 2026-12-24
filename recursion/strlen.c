#include <stdio.h>

int myStrLen(char * myStr) 
{
    if(*myStr=='\0') return 0;
    return 1 + myStrLen(myStr + 1);
}

int main() 
{
	char *myStr= "TS";
	
	printf("Length of string - TS -: %d", myStrLen(myStr));
	return 0;
}