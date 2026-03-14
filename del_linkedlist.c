#include <stdio.h>
#include <stdlib.h>
int choice, count = 0, pos;
struct node
{
    int data;
    struct node *next;
};
struct node *temp, *newnode, *head;
void create_list()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\n Enter the Data:\n");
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
void del_begin()
{
    temp = head;
    head = head->next;
    free(temp);
}
void del_end()
{
    temp = head;
    while (temp->next != 0)
    {
        newnode = temp;
        temp = temp->next;
    }
    if (head == temp)
    {
        head = 0;
    }
    else
    {
        newnode->next = 0;
    }
    free(temp);
}
void del_pos()
{
    printf("Enter the postion to be deleted at :\n");
    scanf("%d", &pos);
    temp = head;
    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }
    newnode = temp->next;
    temp->next = newnode->next;
    free(newnode);
}
void display()
{
    temp = head;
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
        printf("1.Create_list \n 2.Del_Begin \n 3.Del_end \n 4.Del_pos \n 5.Display \n 6.Exit \n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            create_list();
            break;
        case 2:
            del_begin();
            break;
        case 3:
            del_end();
            break;
        case 4:
            del_pos();
            break;
        case 5:
            display();
            break;
        case 6:
            exit(0);
            break;
        default:
            printf("Invalid \n");
        }
    }
    return 0;
}