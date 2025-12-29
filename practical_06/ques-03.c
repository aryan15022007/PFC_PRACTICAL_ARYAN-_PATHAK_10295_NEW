#include <stdio.h>
// NAME-ARYAN PATHAK ERP-10295
int main() {
    int pin, attempt = 0;
    const int correctPin = 1234;

    while(attempt < 3) {
        printf("Enter ATM PIN: ");
        scanf("%d", &pin);

        if(pin == correctPin) {
            printf("Access Granted!\n");
            return 0;
        } else {
            printf("Wrong PIN!\n");
        }
        attempt++;
    }
    printf("Card Blocked!\n");
    return 0;
}
// Enter ATM PIN: 15
// Wrong PIN!
// Enter ATM PIN: 4
// Wrong PIN!
// Enter ATM PIN: 2
// Wrong PIN!
// Card Blocked!