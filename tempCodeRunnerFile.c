#include<stdio.h> 
#include<stdlib.h> 
struct node{
    int data ; 
struct node *next; 
struct node *prev;
};
struct node *temp,*head,*newnode;
int choice,count=0;
void create_list(){
    temp=head;
    newnode=(struct node *)malloc(sizeof(struct node )); 
    printf("Enter the Data :");
    scanf("%d",&newnode->data);
     if(head==0){
        temp=head=newnode;
        newnode->next=newnode;
        newnode->prev=newnode;
        count++;
     }else{
        while(temp->next!=head){
            temp=temp->next;
             }
               temp->next=newnode; 
               newnode->prev=temp;
               newnode->next=head; 
               head->prev=newnode;  
               count++;
     }
}
void display(){
    temp=head;
    if(head==0){
        printf("Empty \n");
    }else{
       do{
        printf("%d \t",temp->data);
        temp=temp->next;
       }
       while(temp!=head);
    }

}
int main(){
    head=0;
    while(1){
        printf("\n 1.Create List \n 2.Display \n 3.Exit");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            create_list();
            break;
            case 2:
            display();
            break;
        case 3: exit(0);
        break; 
        default:
        printf("Invalid \n");
        }
    }
}