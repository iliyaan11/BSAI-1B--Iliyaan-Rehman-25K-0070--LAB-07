#include <stdio.h>
int main(){
int num[5]={0},i;
for(i=0;i<=4;i++){
printf("Enter a number: ");
scanf("%d",&num[i]);
}
printf("%d ",num[4]);
for(i=0;i<=3;i++){
printf("%d ",num[i]);
}
}

