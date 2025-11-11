#include <stdio.h>

int main() {
    long long num;
    int count[10] = {0}; // to count occurrences of digits 0-9
    int digit, i, maxCount = 0, mostFrequent = 0;

    printf("Enter a number: ");
    scanf("%lld", &num);

    // Count occurrences of each digit
    while (num != 0) {
        digit = num % 10;
        count[digit]++;
        num /= 10;
    }

    // Find the digit with maximum occurrences
    for (i = 0; i < 10; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            mostFrequent = i;
        }
    }

    printf("%d\n", mostFrequent);

    return 0;
}
