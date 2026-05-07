#include<stdio.h>
int main(){
int day;
printf("enter your day:");
scanf("%d",&day);
switch(day){
    case 1:
    printf("%d monday",day);
    break;
    case 2:
    printf("%d tuesday",day);
    break;
    case 3:
    printf("%d wednesday",day);
    break;
    case 4:
    printf("%d thursday",day);
    break;
    case 5:
    printf("%d friday",day);
    break;
    case 6:
    printf("%d saturday",day);
    break;
    case 7:
    printf("%d sunday",day);
    break;
    default:
    printf("invalid",day);
} 



  
    return 0;
}