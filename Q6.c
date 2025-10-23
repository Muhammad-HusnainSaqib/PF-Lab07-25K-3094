#include <stdio.h>
int main(){
    int countV = 0, countC = 0,i;
    char word[50];
    printf("Enter the word: ");
    scanf("%s", word);
    for(i = 0; word[i] != '\0'; i++){
        if(word[i] == 'A' ||word[i] == 'a' ||word[i] == 'E' ||word[i] == 'e' ||word[i] == 'I' ||word[i] == 'i' ||word[i] == 'O' ||word[i] == 'o' ||word[i] == 'U' ||word[i] == 'u' ){
        countV++;
        }
        else{
            countC++;
        }
    }
    printf("\nVowels are %d",countV);
    printf("\nConsonants are %d",countC);
    
    
    
    
    
    return 0;
}
