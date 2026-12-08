
#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverseString(char s[], int size)
{
    int left = 0;
    int right = size - 1;
    char temp;

    while (left < right)
    {
        // Swap characters
        temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        // Move pointers
        left++;
        right--;
    }
}

// Function to print a string
void printString(char s[])
{
    printf("%s\n", s);
}

int main()
{
    // Test Case 1: Typical case
    char str1[] = "hello";

    reverseString(str1, strlen(str1));

    printf("Test Case 1: ");
    printString(str1);

    // Test Case 2: Edge case - single character
    char str2[] = "a";

    reverseString(str2, strlen(str2));

    printf("Test Case 2: ");
    printString(str2);

    return 0;
}
