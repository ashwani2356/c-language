#include<stdio.h>
int main(){
int arr[6]={12,15,25,10,44,67};int max=arr[0];
for(int i=0;i<6;i++){
    if(max< arr[i]){
        max=arr[i];
    }
} 
printf("%d",max);

    return 0;
}