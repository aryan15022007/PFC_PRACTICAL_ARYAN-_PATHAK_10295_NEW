#include <stdio.h>
// NAME-ARYAN PATHAK ERP-10295
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        for(char ch = 'A'; ch < 'A' + i; ch++) {
            printf("%c", ch);
        }
        printf("\n");
    }
    return 0;
}
// Enter n: 5
// A
// AB
// ABC
// ABCD
// ABCDE