#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *temp, *head, *newnode,*nextnode,*currentnode,*prevnode;
int choice, count = 0, pos;
void create_list()
{
    temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter the Data :");
    scanf("%d", &newnode->data);
    if (head == 0)
    {
        temp = head = newnode;
        newnode->next = newnode;
        newnode->prev = newnode;
        count++;
    }
    else
    {
        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->prev = temp;
        newnode->next = head;
        head->prev = newnode;
        count++;
    }
}
void display()
{
    temp = head;
    if (head == 0)
    {
        printf("Empty \n");
    }
    else
    {
        printf("Element are:\n");
        do
        {
            printf("%d \t", temp->data);
            temp = temp->next;
        } while (temp != head);
    }
}
void insert_begin()
{
    temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\n Enter the data to be inserted at the Beginning:");
    scanf("%d", &newnode->data);
    if (head == 0)
    {
        head = temp = newnode;
        newnode->next = newnode;
        newnode->prev = newnode;
        count++;
    }
    else
    {
        while (temp->next != head)
        {
            temp = temp->next;
        }
        newnode->next = head;
        newnode->prev = temp;
        temp->next = newnode;
        head->prev = newnode;
        head = newnode;
        count++;
    }
}
void insert_end()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\n Enter the Element you want to insert at the End:");
    scanf("%d", &newnode->data);
    if (head == 0)
    {
        head=temp=newnode; 
        newnode->next=newnode; 
        newnode->prev=newnode;
    }
    else
    {
        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->prev = temp;
        newnode->next = head;
        head->prev = newnode;
        count++;
    }
}
void insert_pos(){
    temp=head;
 printf("Enter the position u want to enter the data at : \t");
 scanf("%d",&pos);
 if(pos>count||pos<1){
    printf("Invalid position");
 }else{
    newnode=(struct node *)malloc(sizeof(struct node));
   for(int i=1;i<pos-1;i++){
    temp=temp->next;
   }
   if(pos==1){
     insert_begin();
   }else{
 printf("Enter the Data you want to at %d :\t",pos);
    scanf("%d",&newnode->data);
   newnode->prev=temp; 
   newnode ->next =temp->next; 
   temp->next =newnode; 
   newnode->next->prev=newnode;
   count++;
   }
 }
}
void del_begin(){
temp=head; 
if(head==0){
    printf("Empty \n");
}else{
     newnode=temp->prev;
    if(temp==newnode){
  head=0;
  free(temp);
    }else{
        newnode->next=temp->next ;
        temp->next->prev=newnode; 
        head=newnode->next;
        free(temp);
    count--;
    } 
}
}
void del_end(){
    temp=head; 
    if(head==0){
        printf("Empty \n");
    }else{
        temp=head->prev;
        if(temp==head){
            del_begin();
        }else{
            newnode=temp->prev;
            newnode->next=head; 
            head->prev=newnode;
            free(temp);
            count--;
        }
    }
}
void del_pos(){
    temp=head; 
    if (head==0)
    {
        printf("Empty \n");
    }else{
        printf("Enter the psoition u want to delete: \t ");
        scanf("%d",&pos);
        if((pos>count)||pos<0){
            printf("Invalid number: \n");
        }else{
           if(pos==1){
            del_begin();
         } else{
              for (int i = 1; i < pos-1; i++)
            {
                temp=temp->next; 
            }
            nextnode=temp->next;
            temp->next=nextnode->next;
              temp->next->prev=temp;
              free(nextnode);
              count--;
           }
            
        }
    }
    
}
void reverse(){
}
int main()
{
    head = 0;
    while (1)
    {
        printf("\n 1.Create List  \n 2.Insert At Beginning \n 3. Insert at the End \n 4.Insert at the Position \n 5.Delete at Begining \n6.Delete at End \n 7.Delete From Position \n 8.Display \n 9.Reverse\n 10.Exit");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            create_list();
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
            case 8 :
            display();
            break;
            case 9: 
            reverse();
            break;
        case 10:
            exit(0);
            break;
        default:
            printf("Invalid \n");
        }
    }
    return 0;
}