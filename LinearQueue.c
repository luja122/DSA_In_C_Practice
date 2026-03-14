#include <stdio.h>
#include <stdlib.h>
int rear = -1, front = -1, max, data[100], n;
void Enqueue();
void Dequeue();
void Display();
int main()
{
    printf("Enter the Size\n");
    scanf("%d", &max);
    while (1)
    {
        printf("1.Enqueue \n 2.Dequeue \n 3.Display \n 5.Exit");
        printf("\n");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            Enqueue();
            break;
        case 2:
            Dequeue();
            break;
        case 3:
            Display();
            break;
        case 4:
            exit(0);
            break;
        default:
            printf("Invalid number \n");
        }
    }
    return 0;
}
void Enqueue()
{
    int j;
    if (rear == max - 1)
    {
        printf("Overflow \n");
    }
    else
    {
        if (rear == -1 && front == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = rear + 1;
        }
        printf("Enter the no u want to Enqueue \n");
        scanf("%d", &j);
        data[rear] = j;
    }
}
void Dequeue()
{
    if (rear == -1 && front == -1)
    {
        printf("Empty \n");
    }
    else if (front > rear)
    {
        printf("Empty \n");
    }
    /*we can use this also but aplies different concept:
    else if(front==rear){
    front=-1;
    and rear =-1;
    //both re set to the -1 index;
    }
    */
    else
    {
        printf("dequeued:%d \n", data[front]);
        front = front + 1;
    }
}
void Display()
{
    if (front == -1)
    {
        printf("nothing to display");
    }
    printf("Queue Element are :");
    for (int i = front; i <= rear; i++)
    {
        printf("\n %d", data[i]);
    }
    printf("\n");
}
