#include<stdio.h>
#include<string.h>
struct student
{
    char name[20];
    int rollNo;
    float marks;
    char grade;
};

int main(){
    struct student s1;
   printf("enter your name:");
   fgets(s1.name,sizeof(s1.name),stdin);
   printf("enter your roll no:");
   scanf("%d",&s1.rollNo);
   printf("enter your marks:");
   scanf("%f",&s1.marks);
   printf("enter your grade:");
   scanf(" %c",&s1.grade);
   printf("\n");
   printf("name= %sroll no= %d \nmarks= %f \ngrade= %c",s1.name,s1.rollNo,s1.marks,s1.grade);

    
    return 0;
}