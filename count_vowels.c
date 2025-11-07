//) Write a program to find vowels in a given  string.
#include<stdio.h>
void main()
{
	char s[20],v[]="aAeEiIoOuU";
	int i,j,c=0;
	printf("Enter the string.....\n");
	scanf("%s",s);
	printf("Vowels present instring are...\n");
	for(i=0;v[i];i++)
	{
		for(j=0;s[j];j++)
			if(v[i]==s[j])
			{			
				printf("%c ",v[i]);
				c++;
			}
	}
	printf("\nTotal vowels present are %d\n",c);		
	printf("\n");
}



