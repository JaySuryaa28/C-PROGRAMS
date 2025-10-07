#include <stdio.h>

int main() {
    int num1, num2, k,i;
    
    // Input the three numbers
    printf("Enter the base (num1): ");
    scanf("%d", &num1);
    printf("Enter the exponent (num2): ");
    scanf("%d", &num2);
    printf("Enter the position from the right side (k): ");
    scanf("%d", &k);

    // Calculate the power of num1 raised to num2
    long long int result = 1;
    for ( i = 0; i < num2; i++) {
        result *= num1;
    }

    // Extract the k-th digit from the right side
    int count = 0;
    while (count < k - 1 && result > 0) {
        result /= 10;
        count++;
    }
    
    // Print the k-th digit
    printf("The %d-th digit from the right side is: %lld\n", k, result % 10);

return 0;
}
