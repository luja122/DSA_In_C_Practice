#include <stdio.h>
#include <stdlib.h>
int main()
{
    struct node
    {
        int data;
        struct node *next;
    };
    struct node *newnode, *temp, *head;
    int choice;
    head = 0;
    while(choice!=2){
 newnode = (struct node *)malloc(sizeof(struct node));
    printf(" \n Please Enter the data in Node: \n");
    scanf("%d", &newnode->data);
    newnode->next=0;
    if(head==0){
        temp=head=newnode;
    }
    else {
        temp->next=newnode;
        temp=newnode;  
    }
    printf("Please Enter the choice:\n");
    printf("1.Continue\n");
    printf("2.exit \n");
    scanf("%d",&choice);
    }
    temp=head;
    printf("The Data at the linked list are:");
    while(temp!=0){
        printf("%d",temp->data);
        printf("\n")
        temp =temp->next;
    }
   return 0;
}