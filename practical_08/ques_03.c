#include <stdio.h>
//Name-Aryan Pathak ERP-10295

// Function to print right angle triangle
void printTriangle(int n) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
}

int main() {
    int n;
    printf("Enter height of triangle: ");
    scanf("%d", &n);

    printTriangle(n);
    return 0;
}
//  Enter height of triangle: 4
// *
// **
// ***
// ****