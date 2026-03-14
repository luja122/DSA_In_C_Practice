#include <stdio.h>
#include <stdlib.h>
int input, front = -1, rear = -1, max, data[100], n;
void insert_front()
{
    if ((front == 0 && rear == max - 1) || front == rear + 1)
    {
        printf("Queue is full \n");
    }
    else
    {
        if (front == -1 && rear == -1)
        {
            front = rear = 0;
        }
        else
        {
            if (front == 0)
            {
                front = max - 1;
            }
            else
            {
                front--;
            }
        }

        printf("Enter the Element Enqueue front the front: \n");
        scanf("%d", &input);
        data[front] = input;
    }
}
void insert_rear()
{
    if ((front == 0 && rear == max - 1) || front == rear + 1)
    {
        printf("Queue is full \n");
    }
    else
    {
        if (front == -1 && rear == -1)
        {
            front = rear = 0;
        }
        else
        {
            rear = (rear + 1) % max;
        }
        printf("Enter the Element to Enqueue from rear:\n");
        scanf("%d", &input);
        data[rear] = input;
    }
}
void delete_front()
{
    if (front == -1 && rear == -1)
    {
        printf("Empty \n");
    }
    else
    {
        printf("dequed element front the front is \n", data[front]);
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % max;
        }
    }
}
void delete_rear()
{
    if (front == -1 && rear == -1)
    {
        printf("Queue is Empty \n");
    }
    else
    {
        printf("dequed element front the front is \n", data[rear]);
        if (front == rear)
        {
            front = rear = -1;
        }
        if (rear == 0)
        {
            rear = max - 1;
        }
        else
        {
            rear--;
        }
    }
}
void display()
{
    if (front == -1 && rear == -1)
    {
        printf("Queue is empty \n");
    }
    else
    {
        if (rear >= front)
        {
            for (int i = front; i <= rear; i++)
            {
                printf("%d \n", data[i]);
            }
        }
        else
        {
            for (int i = front; i < max; i++)
            {
                printf("%d \n", data[i]);
            }
            for (int i = 0; i < max; i++)
            {
                printf("%d", data[rear]);
            }
        }
    }
}
void peek_front()
{
    if (front == -1 && rear == -1)
    {
        printf("Queue is empty \n");
    }
    else
    {
        printf("%d", data[front]);
    }
}
void peek_rear()
{
    if (front == -1 && rear == -1)
    {
        printf("Queue is empty \n");
    }
    else
    {
        printf("%d", data[rear]);
    }
}
int main()
{
    printf("Enter the size of the array: \n");
    scanf("%d", &max);
    while (1)
    {
        printf("1.Enqueue_front \n 2.Enqueue_rear \n 3.Dequeue_front \n 4.Dequeue_rear \n 5.Display \n 6.peek_front \n 7.peek_rear \n 8.Exit \n");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            insert_front();
            break;
        case 2:
            insert_rear();
            break;
        case 3:
            delete_front();
            break;
        case 4:
            delete_rear();
            break;
        case 5:
            display();
            break;
        case 6:
            peek_front();
            break;
        case 7:
            peek_rear();
            break;
        case 8:
            exit(0);
            break;
        default:
            printf("Invalid Input \n");
            break;
        }
    }
    return 0;
}