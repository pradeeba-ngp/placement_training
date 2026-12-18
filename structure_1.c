#include<stdio.h>
struct Student {
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    struct Student std1={101,"pradeeba",8.5,'A'};
    printf("%d\n",std1.id);
    printf("%s\n",std1.name);
printf("%.1f\n",std1.cgpa);
printf("%c\n",std1.grade);
}


