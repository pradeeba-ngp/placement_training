#include<stdio.h>
struct Student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    struct Student std1;
    //gitting input from the user
    scanf("%d",&std1.id);
    getchar();//getchar is used because char get enter as input to avoid it, we use getchar which get enter as its input 
    scanf("%s",&std1.name);
    scanf("%f",&std1.cgpa);
    getchar();
    scanf("%c",&std1.grade);
printf("%d %s %f %c",std1.id,std1.name,std1.cgpa,std1.grade);
printf("\n");
//structure aray
struct Student s2[3];
for(int i=0;i<3;i++){
    scanf("%d %s %.1f %c",&s2[i].id,&s2[i].name,&s2[i].cgpa,&s2[i].grade);
    printf("%d %s %.1f %c/n",s2[i].id,s2[i].name,s2[i].cgpa,s2[i].grade);
}
}
