#include<stdio.h>
int main(){
int dd,mm,yyyy,totalsum=0;
scanf("%d %d %d",&dd ,&mm ,&yyyy);
switch(mm){
        case 12 :totalsum+=30;
        case 11 :totalsum;31;
        case 10 :totalsum+=30;
        case 9 :totalsum+=31;
        case 8 :totalsum+=31;
        case 7 :totalsum+=30; 
        case 6 :totalsum+=31;
        case 5 :totalsum+=30;
        case 4 :totalsum+=31;
        case 3 :totalsum+=28;
        case 2 :totalsum+=31;
        case 1 :totalsum+=0;
}  printf("%d",totalsum=dd);
}