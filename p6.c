/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

struct student
{
    int id;
    char name[50];
    float percentage;
};

void main()
{
    struct student s[100];
    struct student *p;
    int n,i,max=0;

    printf("Enter number of students: ");
    scanf("%d",&n);

    p=s;

    for(i=0;i<n;i++)
    {
        printf("\nEnter student id: ");
        scanf("%d",&(p+i)->id);

        printf("Enter student name: ");
        scanf("%s",(p+i)->name);

        printf("Enter percentage: ");
        scanf("%f",&(p+i)->percentage);

        if((p+i)->percentage>(p+max)->percentage || i==0)
            max=i;
    }

    printf("\nStudent with highest percentage:\n");

    printf("ID = %d\n",(p+max)->id);
    printf("Name = %s\n",(p+max)->name);
    printf("Percentage = %.2f",(p+max)->percentage);
}
