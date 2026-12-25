#include <stdio.h>

int main() {
    int n;
    int count = 0;
    printf("Enter the number ");
    scanf("%d", &n);
    if(n <= 0){
        printf("Please enter a positive integer");
    }
    else {
        for(int i = n; i >= 1; i--){
            if(n % i == 0){
                count += 1;
            }
        }
        if(count > 2){
            printf("The number is not prime");
        }
        else{
            printf("The number is prime");
        }
    }
    return 0;
}