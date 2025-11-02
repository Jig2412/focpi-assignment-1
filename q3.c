#include <stdio.h>

int add(int a, int b) {
    while (b != 0) {
        int carry = a & b;
        a = a ^ b;
        b = carry << 1;
    }
    return a;
}

int subtract(int a, int b) {
    int sub_b = add(~b, 1);
    return add(a, sub_b);
}

int main() {
    int n1, n2;
    printf("Enter two integers: ");
    scanf("%d %d", &n1, &n2);

    printf("Subtraction of %d and %d = %d\n", n1, n2, subtract(n1, n2));
    return 0;
}
