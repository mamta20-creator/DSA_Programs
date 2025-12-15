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

 Student accept() {
         
        Student data;
         printf("Enter a Student Details:");
         printf("\nID :");
         scanf("%d",&data.roll);

         printf("Name:");
         scanf("%s",&data.name);
         
         printf("marks:");
         scanf("%f",&data.marks);

         return data;

}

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
Node * search(Node *head,int id){
    while(head != NULL){
        if(head->s.roll == id)
        return head;
    head=head->next;
    }
    return NULL;
}


int main()
{
    // Student data;
    Node *head=NULL;
     int ch,roll;
    Student data;
    Node *result;
 

    while(1)
    {
    printf("\n1.append\n2.display\n3.insertFirst\n4.search\n10.Exit\n\nEnter a Choice");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
              data=accept();
              append(&head,data);
              break;

        case 2:
              display(head);
              break;

        case 3:
              data=accept();
              insertFirst(&head,data);
              break;
        case 4:
              printf("Enter a roll no:");
              scanf("%d",&roll);
              result=search(head,roll);
              if(result == NULL)
              printf("not found");
              else
              {
               printf("\nRoll no:%d",result->s.roll);
               printf("\nName    :%s",result->s.name);
               printf("\nMarks   :%f",result->s.marks);

        }
        break;

         case 10:
         return 0;
        break;
        
         default:
         printf("Invalid Choice");
         break;

    }

}
}



