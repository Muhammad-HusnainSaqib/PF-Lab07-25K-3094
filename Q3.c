#include <stdio.h>
int main(){
    int i,pass[20], fail[20], mark;
    float avgP,avgF;
    int sumP = 0,sumF = 0;
    int countF = 0,countP = 0;
    printf("Enter student marks: ");
    scanf("%d", &mark);
    while (mark != -1){
        if (mark > 5 && mark <= 10){
            pass[countP] = mark;
            ++countP;
        }        
        else if(mark <= 5 && mark >= 0){
            fail[countF] = mark;
            ++countF;
        }
        else{
            printf("Invalid mark! Please enter between 0 and 10 (or -1 to stop).\n");
        }
        printf("\nEnter student marks ( if you want to discontinue enter -1): ");
        scanf("%d", &mark);
    }
    
    printf("\n ---Pass Students marks---");
    for (i = 0; i < countP; i++){
        printf("\n%d, ", pass[i]);
        sumP = sumP + pass[i];
    }
    if (countP > 0) {
        avgP = (float)sumP / countP;
        printf("\nAverage (Pass): %.2f\n", avgP);
    } else {
        printf("\nNo pass students.\n");
    }
    
    
    printf("\n ---Fail Students marks---");
    for (i = 0; i < countF; i++){
        printf("\n%d, ", fail[i]);
        sumF = sumF + fail[i];
    }
    if (countF > 0) {
        avgF = (float)sumF / countF;
        printf("\nAverage (Fail): %.2f\n", avgF);
    } else {
        printf("\nNo fail students.\n");
    }
    
    
    
    
    
    
    
    
    
    
    
    
    return 0;
}
