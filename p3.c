/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int a[3][3],b[3][3],c[3][3];
    int *p1,*p2,*p3;
    int i,j;

    p1=&a[0][0];
    p2=&b[0][0];
    p3=&c[0][0];

    printf("Enter first matrix:\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
            scanf("%d",&a[i][j]);
    }

    printf("Enter second matrix:\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
            scanf("%d",&b[i][j]);
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            *(p3+i*3+j)=*(p1+i*3+j)+*(p2+i*3+j);
        }
    }

    printf("Addition of matrices:\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
            printf("%d\t",c[i][j]);

        printf("\n");
    }
}
