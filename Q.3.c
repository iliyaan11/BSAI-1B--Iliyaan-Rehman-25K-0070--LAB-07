#include <stdio.h>
int main(){
int i=0,pass=0,fail=0,p[10]={0},f[10]={0},num[10]={0};
float favg=0,pavg=0;
for(i=0;i<=9;i++){
      printf("Enter marks (-1 to exit): ");
      scanf("%d",&num[i]);
      if((num[i]>=0)&&(num[i]<5)){
          f[fail]=num[i];
          fail++;
       } 
      else if((num[i]>=5)&&(num[i]<=10)){
            p[pass]=num[i];
            pass++;
       }
      else if(num[i]=-1){
            i=100;
       }
      else{
          printf("Invalid number, stay in range (0-10 or -1 to exit), stored 0 instead of the given number");
          num[i]=0;
       }
}
if(pass>0){
printf("PASS\n%d students passed:\n",pass);
for(i=0;i<pass;i++){
	printf("%d. %d\n",i+1,p[i]);
	pavg+=p[i];
}
pavg=pavg/pass;
printf("Average: %f\n",pavg);
}
if(fail>0){
printf("FAIL\n%d students failed:\n",fail);
for(i=0;i<fail;i++){
	printf("%d %d\n",i+1,f[i]);
	favg+=f[i];
}
favg=favg/fail;
printf("Average: %f",favg);
}
if(fail==0&&pass==0){
	printf("You exited without entering a value");
}
}
