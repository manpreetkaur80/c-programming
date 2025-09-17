#include<stdio.h>
#include<string.h>
struct student
{
    char name[20];
    int m , c, p , pr , total ;
};
int main()
{
   // struct student st;
   struct student st[10];
    int n , i;
    printf("how many student : ");
    scanf("%d",&n);
    for(i=1 ; i<=n ; i++)
    {
        printf("enter students information \n");
        // ll no  \t  NAME  \t  PHYSICS  \t CHEMISTRY \t  MATHS \t TOTAL  \t   PERCENTAGE")
        printf("roll :- %d\n ",i);
        printf("NAME :- ");
        scanf("%s",&st[i].name);
        printf("PHYSICS :- ");
        scanf("%d",&st[i].p);
        printf("CHEMISTRY :- ");
        scanf("%d",&st[i].c);
        printf("MATHS :- ");
        scanf("%d",&st[i].m);
        st[i].total=st[i].m+st[i].c+st[i].p;
        st[i].pr=st[i].total/3;
    }
    return 0;
}