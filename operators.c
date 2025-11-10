#include <stdio.h>

int main() {
    int a = 12, b = 5;

    // Arithmetic
    printf("Arithmetic: %d + %d = %d\n", a, b, a + b);
    printf("Arithmetic: %d - %d = %d\n", a, b, a - b);
    printf("Arithmetic: %d * %d = %d\n", a, b, a * b);
    printf("Arithmetic: %d / %d = %d\n", a, b, a / b);
    printf("Arithmetic: %d %% %d = %d\n", a, b, a % b);  // Use %% to escape %

    // Relational
    printf("Relational: %d > %d = %d\n", a, b, a > b);
    printf("Relational: %d < %d = %d\n", a, b, a < b);
    printf("Relational: %d >= %d = %d\n", a, b, a >= b);
    printf("Relational: %d <= %d = %d\n", a, b, a <= b);
    printf("Relational: %d == %d = %d\n", a, b, a == b);
    printf("Relational: %d != %d = %d\n", a, b, a != b);

    // Logical
    printf("Logical: (%d > 0 && %d < 10) = %d\n", a, b, (a > 0 && b < 10));
    printf("Logical: (%d > 0 || %d < 10) = %d\n", a, b, (a > 0 || b < 10));
    printf("Logical: !a = %d\n", !a);

    // Assignment (reset a before use)
    a = 12;
    a = b;
    printf("Assignment: a = b -> %d\n", a);

    a += b;
    printf("Assignment: a += b -> %d\n", a);

    a -= b;
    printf("Assignment: a -= b -> %d\n", a);

    a *= b;
    printf("Assignment: a *= b -> %d\n", a);

    a /= b;
    printf("Assignment: a /= b -> %d\n", a);

    a &= b;
    printf("Assignment: a &= b -> %d\n", a);

    a |= b;
    printf("Assignment: a |= b -> %d\n", a);

    // Increment/Decrement
    printf("Post Increment: a++ = %d\n", a++);
    printf("Now a = %d\n", a);

    printf("Pre Increment: ++a = %d\n", ++a);

    printf("Post Decrement: b-- = %d\n", b--);
    printf("Now b = %d\n", b);

    printf("Pre Decrement: --b = %d\n", --b);

    // Bitwise
    printf("Bitwise AND: %d & %d = %d\n", a, b, a & b);
    printf("Bitwise OR: %d | %d = %d\n", a, b, a | b);
    printf("Bitwise LEFT SHIFT: %d << %d = %d\n", a, b, a << b);
    printf("Bitwise RIGHT SHIFT: %d >> %d = %d\n", a, b, a >> b);
    printf("Bitwise NOT: ~%d = %d\n", a, ~a);
    printf("Bitwise XOR: %d ^ %d = %d\n", a, b, a ^ b);

    return 0;
}