#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int a = 4;
    for(int i = 1; i <= n; i++){
        printf("%d,", a);
        a+=3;
    }
    printf("\t");
    return 0;
}