#include <stdio.h>
 
int main()
{
    int a[100],n,key,i,found = 0;

    printf("enter Numbers of Element: ");
    scanf ("%d" , &n);

    printf ("Enter Array Elements : ");
    for (i=0 ; i < n ;  i++)
    {
         scanf ("%d" , &a[i]);
    }
    
    printf("Enter Element to Search");
    scanf("%d" , &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at position number %d\n", i + 1);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Element not found ");

    }
    return 0;
}