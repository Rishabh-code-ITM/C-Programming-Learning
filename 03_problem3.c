    //? Write a C program to check whether a given number is a Palindrome or not, without using any string function.
    #include <stdio.h>

    int main()
    {
        int n, reverse = 0, rem, original;

        printf("Enter the number: ");
        scanf("%d", &n);

        original = n;

        printf("Original number: %d\n", original);

        while (n > 0)
        {
            rem = n % 10;
            reverse = (reverse * 10) + rem;
            n = n / 10;
        }
        if (original == reverse)
        {
            printf("Palindrome Number");
        }
        else
        {
            printf("Not Palindrome Number");
        }

        return 0;
    }
