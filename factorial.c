#include <stdio.h>

int main()
{
    int n;
    long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        printf("Factorial is not defined for negative integers");
    else if(n > 20)
        printf("Number is too large for long long");
    else
    {
        for(int i = 1; i <= n; i++)
            fact *= i;

        printf("Factorial = %lld", fact);
    }

    return 0;
}
