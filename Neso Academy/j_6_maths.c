#include <stdio.h>
#include <math.h>

//! palindrome
void palindrome(int n)
{
    int j = n, rv = 0;
    while (n != 0)
    {
        int ld = n % 10;
        rv = rv * 10 + ld;
        n = n / 10;
    }
    (j == rv) ? printf("palindrome\n") : printf("not palindrome\n");
}

//! armstrong number
void as(int n)
{
    int asn = 0, temp = n;
    while (n != 0)
    {
        int ld = n % 10;
        asn = asn + (ld * ld * ld);
        n /= 10;
    }
    (asn == temp) ? printf("armstrong\n") : printf("not armstrong");
}

//! Strong number means sum of factorials of each of their digits
//! should be equal to the given digits.
void strong(int n)
{
    int sum = 0, fact = 1, temp = n;
    while (n != 0)
    {
        int ld = n % 10;
        while (ld != 0)
        {
            fact = fact * ld;
            ld--;
        }
        sum = sum + fact;
        n = n / 10;
        fact = 1;
    }
    printf("sum of their individuals %d\n", sum);
    (temp == sum) ? printf("strong number\n") : printf("not strong number\n");
}

//! prime number
void prime(int n)
{
    int i, j, k, count = 0;
    j = ceil(sqrt(n)); //! ceil(1.414) = 2  ceil function
    k = n;
    for (i = 2; i <= j; i++)
    {
        if (k % i == 0)
            count = 1;
    }
    if ((count == 0 && k != 1) || k == 2 || k == 3)
        printf("%d is a prime number", k);
    else
        printf("%d is not a prime number", k);
}

//! power for positive integer
void pw()
{
    int base, exponent;
    int power = 1, expo;
    printf("Enter the base: ");
    scanf("%d", &base);
    printf("Enter the exponent: ");
    scanf("%d", &exponent);
    expo = exponent;
    if (exponent > 0)
    {
        while (exponent != 0)
        {
            power = power * base;
            exponent--;
        }
    }
    printf("%d to the power of %d is %d\n", base, expo, power);
}

//! power for negative integer
void nw()
{
    int base, exponent, expo;
    double power1 = 1.0;
    printf("Enter the base: ");
    scanf("%d", &base);
    printf("Enter the exponent: ");
    scanf("%d", &exponent);
    expo = exponent;
    if (exponent < 0)
    {
        while (exponent != 0)
        {
            power1 = power1 * (1.0 / base);
            exponent++;
        }
    }
    printf("%d to the power of %d is %.10f\n", base, expo, power1);
}

//! perfect number
/*
What is a perfect number?
Perfect number is a positive integer that is equal to the sum of all its proper
positive divisors excluding the number itself.
For example:
6 is a perfect number
Because the proper positive divisors of 6 are 1, 2 and 3
(excluding 6) and its sum of divisor 1+2+3 == 6.
*/
void perfect(int n)
{
    int temp = n;
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        int rem = n % i;
        if (rem == 0)
        {
            sum = sum + i;
        }
    }
    (sum == temp) ? printf("perfect number\n") : printf("not perfect number\n");
}

int main(void)
{
    int n;
    printf("enter any number ");
    scanf("%d", &n);
    // palindrome(n);
    // as(n);
    strong(n);
    // prime(n);
    // pw();
    // nw();
    // perfect(n);
}