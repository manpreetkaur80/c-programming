#include<stdio.h>
struct teacher
{
    char tech[20];
    char subject[20];
    char div;
};
struct student
{
    char name[20];
    char stream[20];
    int rollno[20];
    int p , m,c,total;
    float pr;
    int classes , class_pr;
};
void teachers();
void students(struct student s[],int n);
void studentshow(struct student s[], int n);
void find(struct student s[],int n);
void delets(struct student s[], int *n);
void att(struct student s[], int n);
void teachers()
{
    struct teacher t1={"akrutidave", "pps","d2"};
    struct teacher t2={"ishan bhavsar","egd","d3"};
    struct teacher t3={"shilpi tivari","fai","d6"};
    struct teacher t4={"pinak deb","bee","d1"};
    struct teacher t5={"dhara bhatti","maths","d5"};
    struct teacher t6={"shivani yodhha","english","d4"};
    printf("----------faculties of cse department------------");
    printf("NAME\t\tSUBJECT\tDIVISION");
    printf("-----------------------------------------");
    
        printf("%s\t%s\t%s",t1.tech,t1.subject,t1.div);
        printf("%s\t%s\t%s",t2.tech,t2.subject,t2.div);
        printf("%s\t%s\t%s",t3.tech,t3.subject,t3.div);
        printf("%s\t%s\t%s",t4.tech,t4.subject,t4.div);
        printf("%s\t%s\t%s",t5.tech,t5.subject,t5.div);
        printf("%s\t%s\t%s",t6.tech,t6.subject,t6.div);
}

void students(struct student s[], int n)
{
    struct student s[10];
    int n;
    printf("how many students");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        printf("enter student information %d \n",i);
        printf("NAME : ");
        scanf("%s",&s[i].name);
        printf("STREAM : ");
        scanf("%s",&s[i].stream);
        printf("ROLL NO : ");
        scanf("%d",&s[i].rollno);
        printf("PHYSICS : ");
        scanf("%d",&s[i].p);
        printf("CHEMISTRY : ");
        scanf("%d",&s[i].c);
        printf("MATHS : ");
        scanf("%d",&s[i].m);
        s[i].total=s[i].p+s[i].c+s[i].m;
        s[i].pr=s[i].total/3;

    }
}

void studentshow(struct student s[], int n)
{
    printf("NAME\t\tSTREAM\tROLL NO\tPHYSICS\tCHEMISTRY\tMATHS\tTOTAL\tPERCENTAGE");
    printf("-----------------------------------------------------------------------------------");
    for(int i=1;i<=n;i++)
    {
        printf("%s\t%s\t%d\t%d\t%d\t%d\t%d\t%.2f",s[i].name,s[i].stream,s[i].rollno,s[i].p,s[i].c,s[i].m,s[i].total,s[i].pr);
    }
}
void find(struct student s[], int n)
{
    char newname[20];

    printf("enter name your name");
    scanf("%s",&newname);
    for(int i=1; i<=n ;i++)
    if(newname==s[i].name)
    {
        printf(" NAME      : %s",s[i].name);
        printf("ROLL NO    : %d",s[i].rollno);
        printf("STREAM     : %s",s[i].stream);
        printf("MATHS      : %d",s[i].m);
        printf("CHEMISTRY  : %d",s[i].c);
        printf("PHYSICS    : %d",s[i].p);
        printf("TOTAL      : %d",s[i].total);
        printf("PERCENTAGE : %d",s[i].pr);
    }
}
void delets(struct student s[], int *n) {
    int found = 0;
    int r;
    printf("enter roll no , you have to delet");
    scanf("%d",&r);
    for (int i = 0; i < *n; i++) {
        if (s[i].rollno == r) {
            found = 1;
            
            for (int j = i; j < *n - 1; j++) {
                s[j] = s[j + 1];
            }
            (*n)--; 
            printf("Student with Roll Number %d has been deleted successfully.\n", r);
            break;
        }
    }

    if (!found) {
        printf("Student with Roll Number %d not found.\n", r);
    }
}
void att(struct student s[],int n)
{
    
    int classes;
    struct student s[10];
    for(int i=1;i<=n;i++)
    {
        printf("%s",s[i].name);
        scanf("%d",&s[i].classes);
        s[i].class_pr=s[i].classes/100;
    }
    printf("name \t attended classes \t average attendance ");
    for(int i=1;i<=n;i++)
    {
           printf("%s \t%d\t%d",s[i].name,s[i].classes,s[i].class_pr);
    }
}

int main()
{
    int n, ch;
    printf("enter how many student");
    scanf("%d",&n);
    struct student s[n];
    do
    {
        printf("1 : teachers information");
        printf("\n2 : add student informstion");
        printf("\n3 : show student marksheet");
        printf("\n4 : student attendance information");
        printf("\n5 : find student by name ");
        printf("\n6 : delete student");
        printf("\n7 : quit");
        printf("enter choice ");
        scanf("%d",&ch);
        switch (ch)
        {
            case 1 :
            {
                teachers();
                break;
            }
            case 2:
            {
                students(s,n);
                break;
            }
            case 3:
            {
                studentshow(s,n);
            }
            case 4:
            {
                att(s, n);
                break;
            }
            case 5:
            {
                find(s,n);
                break;
            }
            case 6:
            {
                delets(s,&n);
                break;
            }
            case 7 :
            {
                break;
            }
            default :
            {
                printf("you have entered wrong choice , try again ....!");
            }
        }
        }    while(ch!=7);
    
    
}