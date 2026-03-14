#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *temp = 0, *head=0, *newnode,*prevnode,*currentnode,*nextnode;
int count = 0, choice,pos;
void creat_list()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\n Enter the data:");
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
    newnode->next = head;
    count++;
}
void insert_begin()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\n Enter the data You want to insert at beginning:");
    scanf("%d", &newnode->data);
    if (head == 0)
    {
        head = newnode;
        newnode->next = head;
        count++;
    }
    else
    {
        
        temp=head;
        while(temp->next!=head){
            temp=temp->next;
        }
         newnode->next = head;
        temp->next=newnode;
        head = newnode;
        count++;
    }
}
void insert_pos(){
    temp=head;
    newnode=(struct node*)malloc(sizeof(struct node));
     printf("Please Enter the position you want to enter the Data at :\n");
    scanf("%d",&pos);
    if((pos>count+1)||pos<0){
        printf("Invalid \n");
    }else{
        if(head==0){
            printf("Empty \n");
        }else{
            if(pos==1){
             insert_begin();
        }else{
            printf("Please Enter the data at position %d: \n",pos);
            scanf("%d",&newnode->data);
            for(int i=1;i<pos-1;i++){
                 temp=temp->next;
            }
            newnode->next=temp->next; 
            temp->next= newnode;
            count++;
        }
        }
            
    }

}
void insert_end(){
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("Enter the dat you want to enter at the end : \n");
    scanf("%d",&newnode->data);
    if(head==0){
         head = newnode;
        newnode->next = head;
        count++;
    }else{
        temp=head; 
        while(temp->next!=head){
            temp=temp->next; 
        }
         temp->next=newnode ;
        newnode->next=head; 
       
        count++;
    }
}
void del_begin(){
    head==temp; 
    currentnode=head;
    if(head==0){
        printf("Empty");
    }else 
    {
        while(temp->next!=head){
            temp=temp->next; 
        }
        if(currentnode->next==head){
             head=0; 
             free(currentnode);
        }else{
            head=head->next;
            temp->next=head;
         free(currentnode);
        }
         count--;
    }
}
void del_end(){
    temp=head;
    if (head ==0){
        printf("Empty \n"); 
    }else{

            while(temp->next!=head){
                prevnode=temp; 
                temp=temp->next;
            }
            if(head==temp){
                head=0;
                free(temp);
                count--;
            }else{
 prevnode->next=temp->next; 
            free(temp);
            count--;
            }
    }
}
void del_pos(){
    temp=head;
    if(head==0){
        printf("Empty \n");
    }else{
        printf("Enter the position U Want to delte the data from \n");
        scanf("%d",&pos);
        if(pos>count){
            printf("Invalid \n");
        }else{
            if(pos==1){
                del_begin();
            }else{
for(int i=0;i<pos-1;i++){
                prevnode=temp;
                temp=temp->next; 
            }
            prevnode->next = temp->next;
                free(temp);
                count--;
                newnode=head; 
                while(newnode->next!=head){
                  newnode=newnode->next;
                }
                newnode->next=head;
            
            }
            
        }
    }
}
void display()
{
    temp = head;
    if (head == 0)
    {
        printf("\n Empty");
    }
    else
    {
        printf("The Element are:");
        while (temp->next != head)
        {
            printf("\n %d ", temp->data);
            temp = temp->next;
        }
        printf("\n %d \n ", temp->data);
    }
}
void reverse(){
    if(head==0){
        printf("Empty \n");
    }else{
        currentnode=nextnode=head;
        prevnode=0;
        while(nextnode->next!=head){
              nextnode=nextnode->next;
              currentnode->next=prevnode;
              prevnode=currentnode;
              currentnode=nextnode;
        }
        nextnode->next=prevnode;
        head->next=nextnode;
        head=nextnode;
        
    }

}
int main()
{
    while (1)
    {
        printf("\n 1.Create List \n 2.Insert at Beginning \n 3.Insert at End \n 4.Insert at the position\n 5. Delete at Beginning \n 6.Delete at End \n 7.Delete Front the position \n8.Display \n 9.Reverse \n 10.Exit \n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            creat_list();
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
            reverse();
            break;
        case 10:
            exit(0);
            break;
        default:
            printf("Invalid number \n");
            break;
        }
    }
    return 0;
}