#include <stdio.h>
int main()
{
    int max;
    int a[100];
    printf(" \n Enter the max size of data:");
    scanf("%d", &max);
    printf(" \nPlease enter the element:\n");
    for (int i = 0; i < max; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("\n Unsorted array:") ;
    for (int i = 0; i < max; i++)
    {
        printf("%d ", a[i]);
    }
    for (int i = 1; i < max; i++)
    {
        int temp = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > temp)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
    }
    printf("\n The sorted array:");
    for (int i = 0; i < max; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}