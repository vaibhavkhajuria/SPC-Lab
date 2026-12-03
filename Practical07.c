#include <stdio.h>
int main(){
    int a = 10, b = 5, c;
        printf("Addition = %d\n", a+b);
    printf("Subtraction = %d\n", a-b);
    printf("Multiplication = %d\n", a*b);
    printf("Division = %d\n", a/b);
    printf("Modulus = %d\n", a%b);
    // Relational and Logical Operators
    printf("\na > b = %d\n", a>b);
    printf("a == b = %d\n", a==b);
    printf("Logical AND = %d\n", a>5 && b<10);
    printf("Logical OR = %d\n", a<5 || b<10);
    // Assignment Operators
    c = a;
    c += b;
    printf("\nAssignment (c+=b) = %d\n", c);
    // Increment and Decrement
    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --a);
    // Bitwise Operators
    printf("\nBitwise AND = %d\n", a&b);
    printf("Bitwise OR = %d\n", a|b);
    printf("Bitwise XOR = %d\n", a^b);
    return 0;}
