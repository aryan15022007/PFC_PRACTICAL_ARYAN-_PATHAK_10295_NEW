#include <stdio.h>
// NAME-ARYAN PATHAK ERP-10295
int main() {
    int n, sum = 0;
    printf("Enter limit: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(i % 2 != 0) continue; // skip odd numbers
        sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);
    return 0;
}
// Enter limit: 5
// Sum of even numbers = 6