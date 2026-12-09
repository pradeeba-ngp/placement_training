#include<stdio.h>
int main(){
    int subject_1,subject_2;
    scanf("%d %d, &subject_1 , &subject_2");
    if(subject_1>=35)
    {
        if(subject_2>=35){
            printf("pass");
    }else{
        printf("fail");
    }}else{
        printf("fail");
    }
}