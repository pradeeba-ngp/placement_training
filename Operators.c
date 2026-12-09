#include<stdio.h>
int main(){
    // arithmetic operator 
    int a=5,b=7;
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //relational operator
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b); 
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);    
    //Logical operator
    printf("%d\n",-5>3 && 17>8);
    printf("%d",5>3 || 17>8);
    printf("%d",!(-5>3 || 78>4));
    //Assignment operator
    int c=5;
    c=c+10;
    printf("%d",c);
    //unary  operator
  int d=10;
  printf("%d\n",d++);
  printf("%d\n",++d);
  printf("%d\n",d--);
  printf("%d\n",--d);
  printf("%d\n",d);
  printf("%d %d %d %d %d",d,++d,d--,--d,d++);
}