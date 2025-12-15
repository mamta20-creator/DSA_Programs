#include<stdio.h>
#define SIZE 5
typedef struct Stack
{
    int data[SIZE];
    int top;
}Stack;

int isFull(Stack s)
{
    return s.top == SIZE-1;
}

int isEmpty(Stack s)
{
    return s.top == -1;
}
void push(Stack *p,int num)
{
    p->top++;
    p->data[p->top]=num;
}
int pop(Stack *p)
{
    int temp=p->data[p->top];
    p->top--;
    return temp;
}
int peek(Stack s)
{
    return s.data[s.top];
}
int main()
{
    Stack s;
    int ch,num;
    s.top= -1;
    while(1)
    {
        printf("\n\n1.push\n2.pop\n3.IsEmpty\n4.IsFull\n5.Peek\nEnter a choice:");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
               if(isFull(s))
               printf("\nStack is Overflow\n");
               else{
                printf("enter a data:");
                scanf("%d",&num);
                push(&s,num);
               }
               break;

            case 2:
                if(isEmpty(s))   
                printf("Stack is under Flow");
                else
                printf("\npop:%d",pop(&s));
                break;

            case 3:
                if(isEmpty(s))
                printf("\nStack is under Flow\n");
                else
                printf("\nStack is not  under flow\n");
                break;
                
            case 4:
                if(isFull(s))
                printf("\nStack is over Flow\n");
                else
                {
                    printf("\nStack is not overFlow\n");
                }  
                break;

             case 5:
                 if(isEmpty(s))
                    printf("\nStack is under Flow\n");
                 else
                    printf("peek:%d",peek(s));
                 break;
                 
              default:
                printf("INVALID CHOICE!!");   
        }
    }
}