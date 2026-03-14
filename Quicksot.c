#include<stdio.h> 
int lb,a[100],ub; 
void pivotaion(a[],lb,ub){
    int pivot =lb; 
    int start= lb; 
    int end =up;
    int temp=0; 
    while(start<end ){
        while(a[start]<=pivot){
            start++
        }
        while(a[end]>pivot){
            end--;
        }
        if(start<end){
             temp=a[start];
            a[start]=a[end]; 
            a[end]=temp; 
        }
    }
      if(start>end){
        temp=a[lb]; 
        a[lb]=a[end]; 
        a[end]=temp; 
}
}
void Quicksort(a[],ub,lb);
if(lb < ub){
int loc=pivotaion(a[],ub,lb); 
Quicksort(a[],loc-1,ub); 
Quicksort(a[],lb,loc+1);
}
int main(){

    
}