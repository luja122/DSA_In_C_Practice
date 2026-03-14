#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *temp, *newnode, *head = 0;
int choice, count = 0, pos;
void Create_list()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data \n");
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
    printf("Enter the data inserted at beginning : \n");
    scanf("%d", &newnode->data);
    newnode->next = head;
    head = newnode;
}
void insert_end()
{
    temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data inserted at end : \n");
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
    temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter the position \n");
    scanf("%d", &pos);
    printf("Enter the data:\n");
    scanf("%d", &newnode->data);
    if (pos > count)
    {
        printf("overflow \n");
    }
    else
    {
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void del_begin()
{
    temp = head;
    if (head == 0)
    {
        printf("Empty \n");
    }
    else
    {
        head = head->next;
        free(temp);
    }
}
void del_end()
{
    temp = head;
    if (head == 0)
    {
        printf("Empty \n");
    }
    else
    {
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
}
void del_pos()
{
    temp = head;
    printf("Enter the pos: \n");
    scanf("%d", &pos);
    int i = 1;
    while (i < pos - 1)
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
    printf("Element: \n");
    while (temp != 0)
    {
        printf("%d \n", temp->data);
        temp = temp->next;
    }
}
void length()
{
    temp = head;
    int i = 0;
    while (temp != 0)
    {
        temp = temp->next;
        i = i + 1;
    }
    printf("length is :%d \n", i);
}
void reverse()
{
    struct node *prevnode, *nextnode, *curentnode;
    curentnode = nextnode = head;
    prevnode = 0;
    while (nextnode != 0)
    {
        nextnode = nextnode->next;
        curentnode->next = prevnode;
        prevnode = curentnode;
        curentnode = nextnode;
    }
    head = prevnode;
}
int main()
{
    while (1)
    {
        printf("\n  1.Create_list \n 2.Insert at begining \n 3.Insert at end \n 4.Insert at the specific position \n 5.Del_Begin \n 6.Del_end \n 7.Del_pos \n 8.Display \n 9.Length \n 10.Reverse \n 11.Exit \n");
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
        case 5:
            del_begin();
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
            length();
            break;
        case 10:
            reverse();
            break;
        case 11:
            exit(0);
            break;
        default:
            printf("Invalid \n");
        }
    }
    return 0;
}