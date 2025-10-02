#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
int number,guess,attempts=0;
srand(time(0));
number=rand()%100+1;
printf("Guess the number(1-100):\n");

do{
    scanf("%d",&guess);
    attempts++;
    if(guess>number)
        printf("Too high!\n");
    else if(guess<number)
        printf("Too low!\n");
    else
        printf("You've guessed the correct number %d in %d attempt(s)\n",number,attempts);
}while(guess!=number);

return 0;
}
