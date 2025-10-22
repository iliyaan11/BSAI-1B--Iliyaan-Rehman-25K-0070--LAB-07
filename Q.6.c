#include <stdio.h>
int main(){
char word[100],a;
int i=0,vowel=0,cons=0;
printf("Enter a word: ");
scanf("%s",word);
while(word[i]!=0){
a=word[i];
switch(a){
case 'a': vowel++;break;
   case 'e': vowel++;break;
   case 'i': vowel++;break;
   case 'o': vowel++;break;
   case 'u': vowel++;break;
   default: cons++;break;
}
i++;
}
printf("Number of vowels: %d\nNumber of consonants: %d",vowel,cons);
}
