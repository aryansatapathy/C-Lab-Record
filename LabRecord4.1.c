#include <stdio.h>
int square(int num){
    return num * num; // returns square
}

int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int result = square(n); // function call
    printf("Square of %d is %d\n", n, result);
    return 0;
}