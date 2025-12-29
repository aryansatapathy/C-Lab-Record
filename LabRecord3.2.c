#include <stdio.h>
void printSquare(int n){
    printf("Inside function (using printf): Square of %d %d\n", n, n * n);
}
int returnSquare (int n){
    return n * n;
}
int main()
{
    int num = 5;
    printSquare (num);
    int result = returnSquare(num);
    printf("Inside main (using return): Square of %d %d\n", num, result);
    return 0;
}   