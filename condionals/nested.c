#include<stdio.h>
int main(){
    int a, b, c;
    printf("enter a no.:");
    scanf("%d%d%d",&a,&b,&c);
 if(a>b){
    if(a>c){
        printf("%d is max",a);
    }
    else{
        printf("%d is max",c);
    }
 }
 else{ 
 if(b>a){
        printf("%d is max",b);
    }
    else{
        printf("%d is max",a);
    }
}
  
return 0;
}