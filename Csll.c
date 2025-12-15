#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
}Node;

void append(Node **r,int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;

    if((*r) ==NULL)
    {
        (*r)=newNode;
        newNode->next=(*r);
    }
    else
    {
        newNode->next=(*r)->next;
        (*r)->next=newNode;
        (*r)=newNode;
    }
}
void display(Node *head)
{
    if(head == NULL)
    {
        printf("list is empty");
        return;
    }
    Node *temp=head->next;
    while(temp!=head)
    {
        printf("\n%d",temp->data);
        temp=temp->next;
    }
    printf("\n%d",temp->data);
}

void insertFirst(Node **r, int data)
{
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    if((*r)==NULL)
    {
        (*r)=newNode;
        newNode->next=(*r);
    }
    else
    {
        Node *temp=(*r)->next;
        newNode->next=temp;
        (*r)->next = newNode;
    }
}
int search(Node *head,int data)
{
    int index=0;
    Node *temp=head->next;
    while(temp!=head)
    {
        index++;
        if(temp->data==data)
        return index;
    temp=temp->next;
    }
    return (temp->data==data)?index+1:0;
}

int count(Node *head)
{
    if(head == NULL)
    return; 
    int cnt=0;
    Node *temp=head->next;
    while(temp!=head)
    {
        cnt++;
        temp=temp->next;
    }
    return (temp==head) ?cnt+1:cnt;

}

void deleteFirst(Node **r)
{
    Node *del;
    if((*r)==(*r)->next)
    {
        (*r)->next=NULL;
        (*r)=NULL;
    }
    else
    {
        Node *del=(*r)->next;
        (*r)->next=del->next;
        del->next=NULL;
        free(del);
    }
}

void deleteLast(Node **r)
{
    if( *r ==NULL)
    return;

    if((*r)->next== *r)
    {
        free(*r);
        *r=NULL;
        return;
    }
    Node *temp=(*r)->next;
    while(temp->next!=*r)
    {
        temp=temp->next;
    }
    temp->next=(*r)->next;
    free(*r);
    *r=temp;
}

void deleteByPosition(Node *head,int pos)
{
    Node *temp =head->next;
    int i;
    for(i=1; i<pos-1;i++)
    {
        temp=temp->next;
    }
    Node *del=temp->next;
    temp->next=del->next;
    free(del);
}
void insertByPosition(Node *head,int pos, int data){
    int i;
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    Node *temp = head->next;

    for(i=1; i<pos-1; i++)
    {
       temp=temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}


int main()
{
    Node *head=NULL;
    Node *temp;
    int ch,data,pos,result;
    while(1)
    {
      printf("\n\n1.Append\n2.Display\n3.InsertFirst\n4.Search\n5.Count\n6.Delete First\n7.Delete Last\n8.Delete By Position\n9.Delete By value\n10.Insert By Position\n11.Exit\nEnter your choice:");
      scanf("%d",&ch);

    switch(ch)
    {
        case 1:
            printf("Enter a Data:");
            scanf("%d",&data);
            append(&head,data);
            break; 
            
        case 2: 
            display(head);
            break;

        case 3:
            printf("enter a data:");
            scanf("%d",&data);
            insertFirst(&head,data);
            break;

        case 4:
            printf("enter a Data:");
            scanf("%d",&data);
            result=search(head,data);
            if(result!=0)
               printf("Found at %d",result);
            else
               printf("Not found");
            break;
        
        case 5:
             printf("count is %d",count(head));
             break;    

        case 6:
             deleteFirst(&head);
             break;  
             
        case 7:
             deleteLast(&head);
             break; 
             
        case 8:
             printf("Enter a position is:");
             scanf("%d",&pos);
             if(pos > 0 && count(head) >= pos)
             {
                if(pos == 1)
                    deleteFirst(&head);
                else if(count(head)==pos)
                    deleteLast(&head);
                else
                    deleteByPosition(head,pos);
                }
                else
                    printf("INVALID POSITION !!");
                break;      
        
        case 10:
             printf("Enter a position:");
             scanf("%d",&pos);
             if(pos > 0 && count(head) +1> =pos)
             {
                printf("Enter a data:");
                scanf("%d",&data);
                if(pos == 1)
                   insertFirst(&head,data);
                else if(count(head) + 1 == pos)
                   append(&head,data);
                else
                   insertByPosition(head,pos,data);
             }
             else
                 printf("INVALID POSITION !!");
                break;            
               
                
        
        default:
        printf("Invalid Choice");    

    }

    }
}