#include<stdio.h>
int main(){
    int s=300;
    char str[s];
 printf("name :");
fgets(str,sizeof(str),stdin); 
puts(str);

    return 0;
}