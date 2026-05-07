#include<stdio.h>
#include<string.h>
struct student
{
    char name[20];
    int rollNo;
    float marks;
    char grade;
};
struct student input(){
    struct student s;
    printf("enter your name:");
   fgets(s.name,sizeof(s.name),stdin);
   printf("enter your roll no:");
   scanf("%d",&s.rollNo);
   printf("enter your marks:");
   scanf("%f",&s.marks);
   printf("enter your grade:");
   scanf(" %c",&s.grade);
   return s;
}
void output(struct student s){
     printf("\nname= %sroll no= %d \nmarks= %f \ngrade= %c",s.name,s.rollNo,s.marks,s.grade);
}
int main(){
    
   struct student s1 = input();
 output(s1);

    
    return 0;
}