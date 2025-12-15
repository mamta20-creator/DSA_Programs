#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int vertex;
    struct Node *next;
}Node;

void append(Node **r, int vertex)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->next = NULL;
    newNode->vertex = vertex;

    if((*r) == NULL)
       (*r) = newNode;
    else
    {
        Node *temp = (*r);
        while(temp->next !=NULL)
        temp=temp->next;
    temp->next=newNode;

    }
}

void display(Node *r)
{
    while(r!=NULL)
    {
        printf("%d",r->vertex);
        if(r->next!=NULL)
        {
            printf("->");
        }
        r = r->next;
    }
}

int main()
{
    Node *adjList[100];
    int n, i, j, ch, fromVertex, toVertex;

    printf("Enter a no of vertex:");
    scanf("%d",&n);

    for(i=0; i<n; i++)
       adjList[i]= NULL;


    while(1)
    {
        printf("enter from vertex :");
        scanf("%d",&fromVertex);
        printf("enter to vertex :");
        scanf("%d",&toVertex);

        append(&adjList[fromVertex],toVertex);
        append(&adjList[toVertex],fromVertex);

        printf("wants to continue (1/0):");
        scanf("%d",&ch);
        if(ch == 0)
           break;
     } 
     
     printf("\n\nGraph is : \n\n");
     for(i=0; i<n; i++)
     {
        printf("vertex %d:",i);
        display(adjList[i]);
        printf("\n");
     }
     return 0;


    
}