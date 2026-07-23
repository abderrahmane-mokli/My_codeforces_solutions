#include<stdio.h>

int main (void)
{

int n; int k;
scanf("%i %i" , &n ,&k);

int arr[n];
for(int i=0 ; i<n ; i++)
{
    scanf("%i " , &arr[i]);
}

int passed=0;
for(int i=0 ; i<n ;i++)
{
    if (arr[i]>0 && arr[i]>=arr[k-1])
    {
        passed= passed+1;
    }
}

printf("%i",passed);
}

