#include<stdio.h>

int main (void)
{
	//how many stones
	int n;
	scanf("%i",&n);
	
	//stones on the tqble
	char stones[n];
	for (int i = 0;i<n;i++)
	{
		scanf(" %c",&stones[i]);//i learned that i must add a space before %c
		}
	
	
	// how much to remove
	int remove =0;
	for (int i = 0;i<n;i++)
	{
		if (stones[i]==stones[i+1])
		{
			remove++;
			}
		}
		
		//print result
		printf("%i",remove);
}
