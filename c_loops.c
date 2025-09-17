#include<stdio.h>
void loop1();
void loop2();
void loop3();
void loop4();
void loop11();
void loop22();
void loop33();
void loop44();
int main()
{
    loop1();
    loop2();
    printf("\n");
    loop3();
    printf("\n");
    loop4();
    printf("\n");
    loop11();
   loop22();
  loop33();
  loop44();
  return 0 ;
}
void loop1()
{
    
    for(int i=1 ; i<=5 ;i++)
    { 
        for(int j=1 ; j<=i ; j++)
        {
            printf("%d",i);  // i 
        }
        printf("\n");
    }
}
void loop2()
{
    for(int i=5 ; i>=1 ;i--)
    { 
        for(int j=5 ; j>=i ; j--)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
void loop3()
{
    for(int i=1 ; i<=5 ;i++)
    { 
        for(int j=5 ; j>=i ; j--)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
void loop4()
{
    for(int i=5 ; i>=1 ;i--)
    { 
        for(int j=1 ; j<=i ; j++)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
void loop11()
{
    for(int i=1 ; i<=5 ;i++)
    { 
        for(int k=5 ; k>=i ;k--)
        {
            printf(" ",i);  
        }
        for(int j=1 ; j<=i ; j++)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
void loop22()
{
    for(int i=5 ; i>=1 ;i--)
    { 
        for(int k=1 ; k<=i ;k++)
        {
            printf(" ",i);  
        }
        for(int j=5 ; j>=i ; j--)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
void loop33()
{
    for(int i=1 ; i<=5 ;i++)
    { 
        for(int k=1 ; k<=i ;k++)
        {
            printf(" ",i);  
        }
        for(int j=5 ; j>=i ; j--)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
void loop44()
{
    for(int i=5 ; i>=1 ;i--)
    { 
        for(int k=5 ; k>=i ;k--)
        {
            printf(" ",i);  
        }
        for(int j=1 ; j<=i ; j++)
        {
            printf("%d",j);  // i 
        }
        printf("\n");
    }
}
