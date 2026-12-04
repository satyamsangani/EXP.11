/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void mystrcat(char *s,char *t)
{
    while(*s!='\0')
    {
        s++;
    }

    while(*t!='\0')
    {
        *s=*t;
        s++;
        t++;
    }

    *s='\0';
}

void main()
{
    char s[100],t[50];

    printf("Enter first string: ");
    scanf("%s",s);

    printf("Enter second string: ");
    scanf("%s",t);

    mystrcat(s,t);

    printf("Combined string = %s",s);
}
