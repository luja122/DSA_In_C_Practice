#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *temp, *newnode, *head;
int choice, count = 0, pos = 0;
void insert()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Please Enter the data: \n");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    if (head == 0)
    {
        head = temp = newnode;
    }
    else
    {
        temp->next = newnode;
        temp = newnode;
    }
    count++;
}
void insert_begin()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Please Enter the Data: \n");
    scanf("%d", &newnode->data);
      newnode->next=head; 
    head = newnode;
}
void insert_end()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Please Enter the data \n");
    scanf("%d", &newnode->data);
    while (temp->next != 0)
    {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = 0;
}
void insert_pos()
{
    printf("please Enter the pos:\n");
    scanf("%d", &pos);
    if (pos > count)
    {
        printf("overflow \n");
    }
    else
    {
       
        newnode = (struct node *)malloc(sizeof(struct node));
         printf("please Enter the number to be inserted at pos %d \n",pos);
        scanf("%d",&newnode->data);
        temp=head;
        for (int i = 1; i<pos-1; i++)
        {
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}
void display()
{
    temp = head;
    while (temp != 0)
    {
        printf("%d\n", temp->data);
            temp = temp->next;
    }
}
int main()
{
head=0;
    while (1)
    {
        printf("\n 1.Insert \n 2.Insert at begining \n 3.Insert at end \n 4.Insert at the specific position \n 5.Display  \n 6.Exit \n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            insert();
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
        case 5:
            display();
            break;
        case 6:
            exit(0);
            break;

        default:
            printf("Invalid number plase choice number from 1-5 \n");
        }
    }
    return 0;
}