/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

int *maximum(int a[],int n)
{
    int i;
    int *max;

    max=&a[0];

    for(i=1;i<n;i++)
    {
        if(a[i]>*max)
            max=&a[i];
    }

    return max;
}

void main()
{
    int a[100],n,i;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    p=maximum(a,n);

    printf("Maximum number = %d",*p);
}
