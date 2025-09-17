#include<stdio.h>
#include<string.h>
struct student
{
    char name[20];
    int m , c, p , pr , total ;
};
int main()
{
   // struct student s;
   struct student st[10];
    int n , i;
    printf("how many student : ");
    scanf("%d",&n);
    for(i=1 ; i<=n ; i++)
    {
        printf("\nenter students information \n");
        // roll no  \t  NAME  \t  PHYSICS  \t CHEMISTRY \t  MATHS \t TOTAL  \t   PERCENTAGE"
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
    for(i=0;i<=n;i++)
    {
    printf("STUDENTS MARKSHEET \n");
    printf("roll no\tNAME\tPHYSICS\tCHEMISTRY\tMATHS\tTOTAL \tPERCENTAGE");
  
    
        printf("\n%d\t\t\t%s\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d",i ,st[i].name ,st[i].p ,st[i].c,st[i].m ,st[i].total,st[i].pr);
  
    }
    return 0;
}
