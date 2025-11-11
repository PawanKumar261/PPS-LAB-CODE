#include <stdio.h>
#include <math.h>

int main() {
    int n, num = 0;
    scanf("%d", &n);

    int m = n;

    // Step 1: Count digits
    int digits = 0;
    while (m != 0) {
        digits++;
        m /= 10;
    }

    m = n;  // Reset m to original number

    // Step 2: Calculate sum of digits raised to 'digits' power
    while (m != 0) {
        int digit = m % 10;
        num += (int)round(pow(digit, digits));  // round() to avoid float precision issues
        m /= 10;
    }

    // Step 3: Check
    if (num == n)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");

    return 0;
}
