#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *temp, *head, *newnode,*tale=0,*prevnode;
int choice, count = 0,pos;
void Create_list()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter the Data: \n");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    newnode->prev = 0;
    if (head == 0)
    {
        head = temp = newnode;
    }
    else
    {
        temp->next = newnode;
        newnode->prev = temp;
        temp = newnode;
    }
    tale=newnode;
    count++;
}
void insert_begin()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter The Data You want to Insert at Begining: \n");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    newnode->prev = 0;
    if (head == 0)
    {
        head = newnode;
    }
    else
    {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
}
void insert_end(){
    newnode=(struct node *)malloc(sizeof(struct node));
     printf("\nEnter The Data You want to Insert at end: \n");
    scanf("%d", &newnode->data);
    newnode->next=0;
    newnode->prev=0;
    if(tale==0){
    head=newnode; 
    tale=newnode;
    tale=newnode;
    }else{
 newnode->prev=tale;
    tale->next=newnode;
      tale=newnode;
    }
   
}
void insert_pos(){
    temp=head;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Position \n");
    scanf("%d",&pos);
    if(pos>count||count==0){
        printf("no position");
    }else if(pos==1){
        insert_begin();
        count++;
    }
    else{
        printf("Enter The Data:\n");
        scanf("%d",&newnode->data);
        for (int i = 0; i < pos-1; i++)
        {
            prevnode=temp;
            temp=temp->next;
        }
        newnode->next=temp;
        newnode->prev=temp->prev;
        temp->prev=newnode; 
        prevnode->next=newnode;
            count++;
    }
    /*
    Other way with out taking the prev node is:
    int i =1;
    while(i<pos-1){
    temp=temp->next;
    } 
    nextnode->prev=temp;
    nextnode->next=temp->next;
    temp->next=newnode;
    temp=newnode->next;
    temp->prev=newnode;
    */


} 
void del_begin(){
    temp=head; 
    if(head==0){
        printf("Empty");
    }
    else{
        head=temp->next;
        if(head!=0){
            head->prev=0;
        }
        free(temp);
    }
    count--;
}
void del_end(){
    temp=head;
    if (head==0){
        printf("Stack is Empty \n");
    }else {
 while(temp->next!=0){
        newnode=temp;
        temp=temp->next;
    } if (head==temp){
       head=0;
       count--;
    }else{
        newnode->next=0;
        free(temp);
        count--;
    }
    }  
}
void del_pos(){
    temp=head; 

    if(head==0){
        printf("Empty \n ");
    }else{
          printf("please Enter the position to delete the data from");
    scanf("%d",&pos);
    if(pos>count){
        printf("Invalid position");
    }else {
for (int i = 1; i <pos; i++)
        {
            temp=temp->next;
        }
        if(temp==head){
            del_begin();
            count--;
        }else{
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        free(temp);
        count--;
        }
    }  
    }
   }
void display()
{
    temp = head;
    printf("\n Element are: \n");
    while (temp != 0)
    {
        printf("%d \n", temp->data);
        temp = temp->next;
    }
}
int main()
{
    head = 0;
    while (1)
    {
        printf(" \n 1.CreateList \n 2.Insert at begining \n 3.Innsert at end \n 4.Insert at position \n 5.Del at begining \n 6. Del at end \n 7.Del at position \n 8.Display \n 9.Exit \n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            Create_list();
            break;
        case 2:
            insert_begin();
            break;
            case 3:
            insert_end();
            break;
            case 4:
            insert_pos();
            break;
        case 5: del_begin();
        break;
        case 6:
        del_end();
        break;
        case 7:
        del_pos();
        break;
        case 8:
            display();
            break;
        case 9:
            exit(0);
            break;
        default:
            printf(" \n Invalid \n");
        }
    }
    return 0;
}