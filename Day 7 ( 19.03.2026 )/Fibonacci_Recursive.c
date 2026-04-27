#include <stdio.h>

int fib(int n) {
    if (n <= 1)
        return n;
    
    return fib(n-1) + fib(n-2);  
}

int main() {

    int n = 6;  

    printf("Fibonacci Series (Recursive):\n");
    for (int i = 0; i < n; i++)
        printf("%d ", fib(i));

    return 0;
}

// output:
// Fibonacci Series (Recursive):
// 0 1 1 2 3 5 