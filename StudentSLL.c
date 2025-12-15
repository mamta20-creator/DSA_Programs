#include<stdio.h>
#include<stdlib.h>
typedef struct Student
{
   int roll;
   char name[100];
   float marks;
   
}Student;
typedef struct Node
{
    Student s;
    struct Node *next;
}Node;

Student accept()
{  
    Student data;
    printf("Enter a Student Details:");
    printf("\nID:");
    scanf("%d", &data.roll);
    printf("Name:");
    scanf("%s", &data.name);
    printf("Marks:");
    scanf("%f", &data.marks); 

    return data;
    
}

void append(Node **r, Student data)
{
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->s=data;
    newNode->next=NULL;

    if((*r)==NULL)
       (*r)=newNode;

    else
    {
      Node *temp=(*r);
      while(temp->next !=NULL)
      temp=temp->next;
    temp->next=newNode;
    }
}
void display(Node *head)
{
    while(head!=NULL)
    {
        printf("\nRoll Number : %d",head->s.roll);
        printf("\nName        : %s",head->s.name);
        printf("\nMarks       : %f",head->s.marks);

        head=head->next;
    }
}
void insertFirst(Node **r, Student data)
{
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->s=data;

    newNode->next=(*r);
    (*r)=newNode;
}

int main()
{
    //student data
    Node *head=NULL;
    int ch;
    Student data;

    while(1)
    {
        printf("\n\n1.Append\n2.Display\n3.InsertFirst\n10.EXIT\nEnter a choice:");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                data = accept();
                append(&head,data);
                break;
            case 2:
                display(head);
                break;   
            case 3:
                data = accept();
                insertFirst(&head,data);
                break;
            
            case 10:
                return 0;   
            default:
            printf("INVALID CHOICE !!");     
        }
    }
}