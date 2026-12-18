#include<stdio.h>
int main(){
int first=0,second=1,sum=0;
for(int i=1;i<=20;i++){
    sum=first+second;
    first=second;
    second=sum;    
    printf("%d ",first);
}
    return 0;
}