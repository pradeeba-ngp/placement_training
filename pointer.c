#include<stdio.h>
int main(){
    int a=10;
    int *p=&a;
    printf("%d\n",a);
     printf("%p\n",p);
      printf("%p\n",&p);
       printf("%d\n",*p);
       *p=100;
        printf("%d\n",a);
        int **k=&p;
         printf("%p\n",k);
          printf("%d\n",**k);
          **k=78;
           printf("%d\n",a);
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         