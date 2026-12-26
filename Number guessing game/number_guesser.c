#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));

    int random_num = (rand() % 100) + 1;
    int guessed_num ;
    int no_of_guesses = 0;

    do{
        printf("Enter the number ");
        scanf("%d", &guessed_num);
        if( guessed_num > random_num ){
            printf("Please guess lower\n");
        }
        else if( guessed_num < random_num ){
            printf("Please guess higher\n");
        }

        no_of_guesses++; 

    }while( guessed_num != random_num);
    
    printf("Congratulations you guessed the number in %d guesses", no_of_guesses );

    return 0;
}