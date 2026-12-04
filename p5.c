/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int a[10][10];
    int *p;
    int n,i,j,flag=0;

    printf("Enter order of matrix: ");
    scanf("%d",&n);

    p=&a[0][0];

    printf("Enter matrix elements:\n");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",(p+i*n+j));
        }
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(*(p+i*n+j)!=*(p+j*n+i))
            {
                flag=1;
                break;
            }
        }
    }

    if(flag==0)
        printf("Matrix is Symmetric");
    else
        printf("Matrix is Not Symmetric");
}
