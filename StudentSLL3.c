#include<stdio.h>
#include<stdlib.h>
typedef struct Student
{
    int roll;
    char name[100];
    float marks;
}Student;

typedef struct Node{
    Student s;
    struct Node *next;
}Node;


void append(Node **r,Student data){
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->s=data;
    newNode->next=NULL;

    if((*r) ==NULL)
    (*r)=newNode;

    else
    {
        Node*temp=(*r);
        while(temp->next !=NULL)
        temp=temp->next;
       temp->next=newNode;
    }

}
void display(Node *head)
{
    while(head != NULL)
    {
        printf("\nRoll no:%d",head->s.roll);
        printf("\nName   :%s",head->s.name);
        printf("\nMarks  :%f",head->s.marks);
        head=head->next;
    }
}
void insertFirst(Node **r,Student data)
{
    Node *newNode =(Node *)malloc(sizeof(Node));
    newNode->s=data;

    newNode->next=(*r);
    (*r)=newNode;
}


int main()
{
    // Student data;
    Node *head=NULL;
     int ch;
    Student data;
 

    while(1)
    {
    printf("1.append\n2.display\n3.insertFirst\n10.Exit\nEnter a Choice");

    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
         printf("Enter a Student Details:");
         printf("\nID :");
         scanf("%d",&data.roll);

         printf("Name:");
         scanf("%s",&data.name);
         
         printf("marks:");
         scanf("%f",&data.marks);

         append(&head,data);
        break;

        case 2:
        display(head);
        break;

        case 3:
         printf("Enter a Student Details:");
         printf("\nID :");
         scanf("%d",&data.roll);

         printf("Name:");
         scanf("%s",&data.name);

         printf("marks:");
         scanf("%f",&data.marks);
         
         insertFirst(&head,data);
         break;

         case 10:return 0;
                  break;
        
         default:
         printf("Invalid Choice");
         break;

    }

}
}