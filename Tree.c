#include<stdio.h>
#include<stdlib.h>
typedef struct Node {
    int data;
    struct  Node *left,*right;
}Node;

void insert(Node **r,int data){
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    newNode->left=newNode->right=NULL;

    if((*r)==NULL)
    (*r)=newNode;

    else{
      Node *cur=(*r),*pre;

      while(cur!=NULL)
      {
        pre=cur;
        if(cur->data > data)
        cur=cur->left;
    else
       cur=cur->right;
      }
      if(pre->data > data)
        pre->left=newNode;
    else
      pre->right=newNode;
    }
}

void inOrder(Node *r){
    if(r!=NULL)
    {
        inOrder(r->left);
        printf("%d ",r->data);
        inOrder(r->right);
    }
}

void preOrder(Node *r)
{
    if(r!=NULL)
    {
        printf("%d ",r->data);
        preOrder(r->left);
        preOrder(r->right);
    }
}

void postOrder(Node *r)
{
    if(r!=NULL)
    {
        postOrder(r->left);
        postOrder(r->right);
        printf("%d ",r->data);
    }
}

int search(Node *r, int key)
{
    Node *cur = r;

    while(cur != NULL)
    {
        if(cur->data == key)
           return 1;
        if(cur->data > key)
           cur = cur->left;
        else
           cur = cur->right;
    }
    return 0;
}

Node *min_node(Node *cur)
{
    cur = cur->right;
    while(cur->left !=NULL)
        cur=cur->left;
    return cur;
}

Node *delete(Node *r, int key)
{
    Node *temp = r,*pre,*cur;

    while(temp != NULL)
    {
        if(temp->data==key)
           break;
        pre=temp;
        if(temp->data>key)
          temp=temp->left;
        else
          temp=temp->right;
    }
    if(temp->left==temp->right)
    {
       if(temp== r)
       {
        temp=NULL;
        free(r);
        return NULL;
       }
       if(pre->left==temp)
         pre->left=NULL;
       else
         pre->right=NULL;
    }
    if(temp->left == NULL)
    {
        if(temp == r)
        {
            Node *cur = r->right;
            free(r);
            return cur;
        }
        if(pre->left== temp)
           pre->left = temp->right;
        else
           pre->right=temp->right;
    }
    else if(temp->right == NULL)
    {
        if(temp == r)
        {
            Node *cur=r->left;
            free(r);
            return cur;
        }
        if(pre->left ==temp)
           pre->left = temp->left;
        else
           pre->right=temp->left;
    }
    else
    {
        Node *cur = min_node(temp);
        int num=cur->data;
        r=delete(r,cur->data);
        temp->data=num;
    }
    return r;

}


    

int main(){
  Node *root=NULL;
   int data,ch,key;
  

   while(1)
   {
    printf("\n\n1.Insert\n2.Inorder\n3.PreOrder\n4.PostOrder\n5.Search\n6.Delete\n7.Exit\nEnter Your choice:");
    scanf("%d",&ch);

    switch(ch){
        case 1:
        printf("Enter a Data:");
        scanf("%d",&data);
        insert(&root,data);
        break;

        case 2:
        inOrder(root);
        break;

        case 3:
        preOrder(root);
        break;

        case 4:
        postOrder(root);
        break;

        case 5:
        printf("enter a key:");
        scanf("%d",&key);

        if(key == data)
            printf("Found");
        else
            printf("Not found !!");
    search(root,key);
        break;

        case 6:
        printf("Enter a data:");
        scanf("%d",&data);
        root=delete(root,data);
        break;

        case 7:
        exit(0);
        break;

        default:
        printf("INVALID CHOICE !!");
        break;
    }

   }
}