#include <stdio.h>
int main(){
int num[10],i,j;
for(i=0;i<=9;i++){
printf("Enter a number: ");
scanf("%d",&num[i]);
}
for(i=0;i<=9;i++){
for(j=0;j<=9;j++)
if((num[i]==num[j])&&(i!=j)){
num[j]=-1;
}
}
for(i=0;i<=9;i++){
printf("%d ",num[i]);
}
}

