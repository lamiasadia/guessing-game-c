# Number Guessing Game in C

This is a beginner-friendly console game written in C where you try to guess a randomly chosen number between 1 and 100. The program gives feedback on each guess until you get it right.

## Features

- Random number generation using `rand()` and `srand(time(0))`
- User input for guessing
- Feedback: "Too high!", "Too low!", or correct
- Counts the number of attempts

## How to Run

1. **Copy the code into `main.c` in Code::Blocks or any C IDE:**
    ```c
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
    ```
2. **Build and run the program.**
3. Enter guesses as prompted until you find the correct number.
4. The program will tell you how many attempts it took!

## Example Output

```
Guess the number(1-100):
50
Too high!
25
Too low!
35
Too high!
30
You've guessed the correct number 30 in 4 attempt(s)
```

## Why This Project?

This is a great  C programming project! It introduces:
- Working with random numbers
- Using loops (`do...while`)
- Taking input/output
- Basic logic and conditionals

---

**Created by [lamiasadia]**