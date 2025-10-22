#include <stdio.h>
int main(){
char word[50];
printf("Enter anything (Everything except alphabets will be stored) :");
scanf("%[^A-Za-z]",word);
printf("%s",word);
}

