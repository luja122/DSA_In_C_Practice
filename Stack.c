#include<stdio.h>
#include <stdlib.h>
  int stack[100],top=-1,n,choice,num;
void push(); 
void pop();
void peek(); 
void display(); 
void empty(); 
int main(){
printf("Please enter the numbe of data younwant to enter:");
scanf("%d",&n);
while(1){
printf("1.Push\n2.pop\n3.peek\n4.display\n5.empty\n6.exit");
scanf("%d",&choice);
switch(n)
{
  case 1 : push();
   break;
   case 2 :pop();
   break; 
   case 3: peek();
   break;
   case 4: display();
   break;
   case 5: empty();
   break;
   case 6 : exit(0);
   break;
   default:printf("Invalid Number:");      
}
}
return 0;
}
void push(){
    if(top=n-1){
        printf("Stack overflow");
        return; 
    }
    else{
        printf("Push:");
        scanf("%d",num);
        top=top+1;
        stack[top]=num;
    }
}
void pop(){
    if(top==-1){
        printf("Stack Underflow");
        return; 
    }
    else{
       top=top-1;
    }
}
void peek(){
    if(top==-1){
        printf("Stack Underflow");
        return; 
    }
    else{
        printf("%d",stack[top]);
    }
}
void display(){
    for(int i =0;i<=top;i++){
        printf("%d",stack[i]);
    }
}
 void empty(){
   if (top==-1){
    printf("true");
   } else{
    printf("false");
   }
}

