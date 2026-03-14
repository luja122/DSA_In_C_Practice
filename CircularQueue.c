#include <stdio.h>
#include <stdlib.h>
int cqueue[100], Max, n, front = -1, rear = -1, input;
void Enqueue()
{
    if ((rear + 1) % Max == front)
    {
        printf("Queue is Full \n");
    }
    else
    {
        if (front == -1 && rear == -1)
        {
            front = rear = 0;
        }
        else
        {
            rear = (rear + 1) % Max;
        }
        printf("Enter the num u want to Enqueue \n");
        scanf("%d", &input);
        cqueue[rear] = input;
    }
}

void Dequeue()
{
    if (front == -1 && rear == -1)
    {
        printf("Queue is empty \n");
    }
    else
    {
        printf("Dequeued:%d \n", cqueue[front]);
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % Max;
        }
    }
}
void Display()
{
    if (front == -1 && rear == -1)
    {
        printf("Queue is empty \n");
    }
    else
    { 
    if
        (rear >= front){
            for (int i = front; i <=rear; i++)
            {
                printf("%d \n",cqueue[i]);
            }
            
        }else{
            for(int i=front;i<Max;i++){
                printf("%d \n",cqueue[i]);
            }
            for (int i = 0; i <=rear; i++)
            {
             printf("%d \n",cqueue[rear]);
            }
            
        }
    }
}
void Peek()
{
    if(front==-1 && rear==-1){
        printf("empty \n"); 
    }
    else
    printf("Peek: %d \n", cqueue[rear]);
}
int main()
{
    printf("Enter the size of the Circular queue \n");
    scanf("%d", &Max);
    while (1)
    {
        printf("1.Enqueue \n 2.Dequeue \n 3.Peek \n 4.Display \n 5.Exit \n");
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
            Peek();
            break;
        case 4:
            Display();
            break;
        case 5:
            exit(0);
            break;

        default:
            printf("Inavlid number Please Choice the number form 1-5 \n");
            break;
        }
    }
    return 0;
}