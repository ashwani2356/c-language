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
    struct student s1={"manish kumar",10,87.33,'b'};
  
   printf("name= %s\nroll no= %d \nmarks= %f \ngrade= %c",s1.name,s1.rollNo,s1.marks,s1.grade);

    
    return 0;
}