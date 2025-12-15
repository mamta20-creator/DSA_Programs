#include<stdio.h>
int main()
{
    int a[100][100],i,j,n;
    int fromVertex, toVertex;
    int ch;

    printf("enter a no of vertex:");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        a[i][j] = 0;
    }
    while(1)
    {
        printf("enter from vertex :");
        scanf("%d",&fromVertex);
        printf("enter to vertex:");
        scanf("%d",&toVertex);

        a[fromVertex][toVertex] = 1;
        a[toVertex][fromVertex] = 1;

        printf("wants to continue (1/0):");
        scanf("%d",&ch);
        if(ch == 0)
          break;

    }
    printf("\n\nGraph is :\n\n");
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
    return 0;
}