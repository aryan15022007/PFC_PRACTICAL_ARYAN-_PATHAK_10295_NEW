#include <stdio.h>
// NAME-ARYAN PATHAK ERP-10295

// Function to calculate sum of digits
int sumOfDigits(int n) {
    int sum = 0;
    while(n > 0) {
        sum += n % 10;   // extract last digit
        n /= 10;         // remove last digit
    }
    return sum;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Sum of digits = %d\n", sumOfDigits(num));
    return 0;
}
// Enter a number: 15
// Sum of digits = 6
