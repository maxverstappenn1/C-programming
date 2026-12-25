#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++ ){
        printf("%.0lf,", (float)pow(2,i-1));
    }
    return 0;
}