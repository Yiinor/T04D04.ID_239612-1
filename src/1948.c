#include <stdio.h>

int division(int a, int b);
int is_a_prime_number(int a);
int biggest_prime_divisor(int a);

int main() {
    int a = 0;

    if (scanf("%d", &a) == 1) {
        biggest_prime_divisor(a);
    } else {
        printf("n/a");
    }

    return 0;
}

int division(int a, int b) {
    int counter = 0;

    if (a < 0 && b > 0) {
        a *= -1;
    } else if (a > 0 && b < 0) {
        b *= -1;
    }

    while (a >= b) {
        a -= b;
        counter++;
    }

    if (a == 0) {
        return 1;
    } else {
        return 0;
    }
}

int is_a_prime_number(int a) {
    int divisor = 0;
    int counter = 0;

    while (divisor <= a) {
        divisor++;

        if (division(a, divisor) == 1) {
            counter++;
        }
    }

    if (counter == 2) {
        return 1;  // Простое число
    } else {
        return 0;  // Составное число
    }
}

int biggest_prime_divisor(int a) {
    int biggest_prime_divisor = 1;
    int divisor = 0;

    if (a < 0) {
        a *= -1;
    }

    while (divisor <= a) {
        divisor++;

        if (division(a, divisor) && is_a_prime_number(divisor)) {
            biggest_prime_divisor = divisor;
        }
    }

    printf("%d", biggest_prime_divisor);
    return biggest_prime_divisor;
}
