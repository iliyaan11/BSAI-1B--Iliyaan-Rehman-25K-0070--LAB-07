#include <stdio.h>
int main(){
int num[10],i=0,j=0,count[10],a=0,k=0;
for(i=0;i<=9;i++){
printf("Enter a number: ");
scanf("%d",&num[i]);
}
for(i=0;i<=9;i++){
k=num[i];
count[k]++;
}
printf("Enter the number which you want to know how many times came: ");
scanf("%d",&a);
printf("%d came %d times",a,count[a]);
}
