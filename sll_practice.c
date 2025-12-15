#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
}Node;

void append(Node **r, int data)
{
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    newNode->next=NULL;

    if((*r)==NULL)
      (*r)=newNode;

    else
    {
        Node *temp=(*r);
        while(temp->next != NULL)
        temp=temp->next;
        temp->next=newNode;
    }
}

void display(Node *head)
{
    while(head != NULL)
    {
        printf("\n%d",head->data);
        head=head->next;
    }
}

void insertFirst(Node **r, int data)
{
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;

    newNode->next=(*r);
    (*r)=newNode;
}

void deleteFirst(Node **r)
{
    Node *del;

    if((*r)==NULL)
        return;

    else
    {
        del=(*r);
        (*r)=(*r)->next;
        del->next=NULL;
        free(del);

    }
}

int search(Node *head, int data)
{
    int index=1;
    while(head!=NULL)
    {
        if(head->data == data)
        return index;
    head=head->next;
    index++;
    }
    return(head==data)?-1:index;

}

void deleteLast(Node **r)
{
    if((*r)==NULL)
      return;
    if((*r)->next==NULL)
      (*r)=NULL;

    else
    {
      Node *temp=(*r);
      while(temp->next->next!=NULL)
      temp=temp->next;
      temp->next=NULL;
    }
}
int count(Node *head)
{
    int cnt=0;
    while(head!=NULL)
    {
        cnt++;
        head=head->next;
    }
    return cnt;
}

void insertByPosition(Node **r,int data)
{
    int i;
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    Node *temp=head;

    for(i=2; i<pos; i++)
    temp=temp->next;
 
    newNode->next = temp->next;
    temp->next=newNode;
    
}
int main()
{
    Node *head=NULL;
    int ch,data,pos,result;

    while(1)
    {
      printf("\n\n1.Append\n2.Insert First\n3.Display\n4.Search\n5.Count\n6.Delete First\n7.Delete Last\n8.Delete By Position\n9.Delete By value\n10.Insert By Position\n11.Exit\nEnter your choice:");
      scanf("%d",&ch);

      switch(ch)
      {
        case 1:
               printf("enter a data:");
               scanf("%d",&data);
               append(&head,data);
               break;

        case 2:
              printf("enter a data:");
              scanf("%d",&data);
              insertFirst(&head,data);
              break;       

        case 3:
              display(head);
              break; 

        case 4:
              printf("enter a data:");
              scanf("%d",&data);
              result=search(head,data);
              if(result!= -1)
              printf("found at %d",result);
              else
              printf("not found");

              break;
        
        case 5:
             printf("count is :%d",count(head));
             break;      
              
        case 6:
              deleteFirst(&head);
              break;
              
        case 7:
              deleteLast(&head);
              break;      

        default:
              printf("INVALID CHOICE !!!");       
      }

    }
    
}    