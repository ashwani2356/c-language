#include<stdio.h>
int main(){
    char ch;
    printf("enter your ch: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("capital\n",ch);
        if(ch=='A' || ch=='E' || ch =='I' || ch=='O' || ch=='U',ch){
            printf("vowel\n",ch);
        }
     
    }
      else if(ch>='a' && ch<='z'){
        printf("small\n");
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u',ch){
            printf("vowel\n",ch);
        }
    }
return 0;
}


