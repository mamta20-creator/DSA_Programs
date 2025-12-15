#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node *next,*pre;
}Node;

void append(Node **r,int data){
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->data=data;

    if((*r)==NULL){
        (*r)=newNode;
        newNode->next=newNode->pre=(*r);
    }

    else
    {
        Node *temp = (*r)->pre; //last node
        newNode->next=(*r);
        newNode->pre=temp;
        temp->next=newNode;
        (*r)->pre=newNode;
    }
}
void display(Node *head){
    Node *temp =head;
    if (head==NULL)
        return;
    while (temp->next!=head)
    {
        printf("\n%d",temp->data);
        temp=temp->next;
    }
    printf("\n%d",temp->data);
}




void insertFirst(Node **r,int data){
    Node * newNode = (Node*)malloc(sizeof(Node));
    newNode->data=data;
    if ((*r)==NULL)
    {
        (*r)=newNode;
        newNode->next=newNode->pre=(*r);
    }
    else{
        (*r)->pre->next=newNode;
        newNode->pre=(*r)->pre;
        newNode->next=(*r);
        (*r)->pre=newNode;
        (*r)=newNode;
    }
}

Node *search(Node *head,int data)
{
    Node *temp=head;

    if(temp->data == data)//first Node
       return temp;
    if(temp->pre->data==data)//last node
       return temp->pre;
    
    while(temp->next!=head)//2 to 2nd last node
    {
        if(temp->data == data)
           return temp;
        temp=temp->next;
    }
    return NULL;  
}

int count(Node *head)
{
    int cnt=0;
    Node *temp=head;

    while(temp->next!=head)
    {
        cnt++;
        temp=temp->next;
    }
    return cnt+1;
}
void deleteFirst(Node **r){
    Node *del;
    if ((*r)==NULL)
        return;
    else if ((*r)->next==(*r))
    {
        (*r)->next=(*r)->pre=NULL;
        (*r)=NULL;
    }
    else
    {
        (*r)->pre->next=(*r)->next;
        del =(*r);
        (*r)=(*r)->next;
        (*r)->pre=del->pre;
        del->pre=del->next=NULL;
        free(del);
    }
    
}
void deleteLast(Node**r){
    Node *del;
    if((*r)==NULL)
        return;
    else if((*r)->next==(*r)){
        (*r)->next=(*r)->pre=NULL;
        (*r)=NULL;
    }
    else
    {
        del = (*r)->pre; //last node
        (*r)->pre=del->pre;//2nd last node
        del->pre->next=(*r);
        del->next=del->pre=NULL;
        free(del);
    }
}
void deleteByPosition(Node *head,int pos)
{
    Node *temp=head;
    Node *del;
    int i;

    for(i=2; i<pos; i++)
      temp=temp->next;

    del =temp->next;
    temp->next=del->next;
    del->next->pre=temp;
    
    del->next=del->pre =NULL;
    free(del);
}

void insertByPosition(Node *head,int pos,int data)
{
    int i;
    Node *temp = head;
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data=data;

    for(i=2; i<pos; i++)
      temp=temp->next;
     
    newNode->next = temp->next;
    temp->next->pre=newNode;
    newNode->pre = temp;
    temp->next = newNode;  
    
}

int deleteByValue(Node **r,int data)
{
    Node *temp = search((*r),data);
    Node *del;

    if(temp == NULL)
       return 0;
    if(temp == (*r))
       deleteFirst(r);
    else if(temp == (*r)->pre)
       deleteLast(r);
    else
    {
        del = temp;
        temp = temp->pre;
        temp->next = del->next;
        del->next->pre =temp;
        del->next= del->pre = NULL;

        free(del);

    }
}

int main()
{
    Node *head = NULL;
    Node *temp;
    int ch, data, pos, result;
    while (1)
    {
        printf("\n1.Append\n2.Insert First\n3.Display\n4.Search\n5.Count\n6.Delete First\n7.Delete Last\n8.Delete By Position\n9.Delete By Value\n10.Insert By Position\n11.Exit\nEnter a choice:");
        scanf("%d", &ch);
        switch (ch)
        {
            case  1:
                printf("Enter a data: ");
                scanf("%d",&data);
                append(&head,data);
                break;
            case 3:
                display(head);
                break;
            case 2:
                printf("Enter a data: ");
                scanf("%d",&data);
                insertFirst(&head,data);
                break;

            case 4:
                printf("enter a data:");
                scanf("%d",&data);
                temp= search(head,data);
                if(temp==NULL)
                 printf("NOT FOUND!!");
                else
                 printf("FOUND !");
                break;

            case 5:
                 if(head==NULL){
                   printf("empty");
                   continue;
                 }
                 printf("count is %d",count(head));
                 break;
           

            case 6:
                if(head==NULL){
                    printf("Link list is empty");
                    continue;
                }
                deleteFirst(&head);
                break;
            case 7:
                if(head==NULL){
                    printf("Link list is empty");
                    continue;
                }
                deleteLast(&head);
                break;

            case 8:
                  if(head == NULL)
                  {
                    printf("linked list is empty !!");
                    continue;
                  }
                  printf("enter a position :");
                  scanf("%d",&pos);
                  if(pos == 1)
                     deleteFirst(&head);
                  else if(pos == count(head))
                     deleteLast(&head);
                  else if(pos > 1 && pos < count(head))
                     deleteByPosition(head,pos);
                  else
                    printf("Invalid Positoon");
                   break;
                   
            case 9:
                    if(head == NULL)
                    {
                        printf("Linked list is empty !");
                        continue;
                    }
                    printf("enter a data:");
                    scanf("%d",&data);  
                    if(deleteByValue(&head,data) == 0)
                       printf("NOT FOUND !!");
                    break;   

            case 10:
                  printf("enter a position:");
                     scanf("%d",&pos);
                  if(pos >= 1 && pos <= count(head)+1)
                  {
                     printf("enter a data:");
                     scanf("%d",&data);

                     if(pos == 1)
                       insertFirst(&head,data);
                     else if(pos == count(head)+1)
                       append(&head,data);
                     else
                       insertByPosition(head,pos,data);
                  }         
                  else
                  printf("Invalid choice");
                  break;
            
                
                
            case 11:
                return 0;
            default:
                printf("Invalid Choice!!");
                break;
        }
    }
}