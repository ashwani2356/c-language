#include<stdio.h>
int main(){
FILE *file=fopen("1st.txt","r");
char str[100];
while((fgets(str,sizeof(str),file))){
    puts(str);
}

return 0;
}