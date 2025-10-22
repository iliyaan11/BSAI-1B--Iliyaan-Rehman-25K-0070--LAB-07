#include <stdio.h>
int main(){
int i,j,num[10]={10},a;
for(i=0;i<=9;i++){
printf("Enter a number: ");
scanf("%d",&num[i]);
}
int max=num[0],min=num[0];
for(i=0;i<=9;i++){
if(num[i]>max){
max=num[i];
}
if(num[i]<min){
min=num[i];
}
}
printf("Max Number: %d\nMin Number: %d\nDifference between max and min: %d",max,min,max-min);
}

