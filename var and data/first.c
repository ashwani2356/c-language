#include <stdio.h>

int main(){
    int costPrice,sellingPrice;
    printf("enter cost price :");
    scanf("%d%d",&costPrice,&sellingPrice);
    if(sellingPrice>costPrice){
        printf("%d profit",sellingPrice-costPrice);
    }
    else{
        printf("%d loss",costPrice-sellingPrice);
    }
    

    return 0;
}
