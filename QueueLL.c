#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
}Node;

int isEmpty(Node *f, Node *r)
{
    return f == NULL && r == NULL;
}

void insert(Node **f, Node **r,int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;

    if(isEmpty((*f),(*r)))
      (*f)=(*r) = newNode;

    else
    {
        (*r)->next = newNode;
        (*r) = newNode;
    }
}

int delete(Node **f, Node **r)
{
    int temp = (*f)->data;

    if((*f) == (*r))
       (*r) = (*f) = NULL;
    else
    {
        Node *del = (*f);
        (*f) = (*f)->next;
        del->next = NULL;
        free(del);
    }
    return temp;
}
void display(Node *f)
{
    while(f!=NULL)
    {
        printf("%d\n",f->data);
        f = f->next;
    }
}

int main()
{
    Node *r=NULL;
    Node *f = NULL;
    int ch,data;

    while(1)
    {
        printf("\n\n1. Insert\n2. Delete\n3. IsEmpty\n4. Display\n5. Exit\nEnter a choice:");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                printf("enter a data:");
                scanf("%d",&data);
                insert(&f,&r,data);
                break;

            case 2:
                if(isEmpty(f,r))
                   printf("\nQueue is empty !!\n");
                else
                   printf("\nDelete : %d\n",delete(&f,&r));
                break;

            case 3:
                if(isEmpty(f,r))
                   printf("\nQueue is empty !!\n");
                else
                   printf("\nQueue is NOT Empty !!\n");
                break;
                
            case 4:
                display(f);
                break;
                
            case 5:
                exit(0);
                
                
            default:
            printf("INVALID CHOICE !!");    

        }
    }
}