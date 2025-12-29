#include <stdio.h>
int isPrime(int n) {
    int i;
    
    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
long long factorial(int n) {
    long long fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d is a Prime Number\n", num);
    else
        printf("%d is NOT a Prime Number\n", num);

    if (num >= 0)
        printf("Factorial of %d is %ld\n", num, (long)factorial(num));
    else
        printf("Factorial is not defined for negative numbers\n");
    return 0;
}
