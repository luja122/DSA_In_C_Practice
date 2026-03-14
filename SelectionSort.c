#include<stdio.h> 
int main(){
    int a[100],min,n; 
    printf("Please Input the n:\n");
    scanf("%d",&n);
    printf("\nPlesase Input the element:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\n The unsorted element are");
     for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    for (int i = 0; i < n-1; i++)
    {
     min=i;
     for(int j=i+1;j<n;j++){
        if(a[min]>a[j]){
            min=j;
        }
     }
    if(min!=i){
       int temp=a[i];
       a[i]=a[min];
       a[min]= temp;
       }
    }
      printf("\n The sorted element are");
     for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}