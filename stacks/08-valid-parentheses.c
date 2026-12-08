
#include <stdio.h>
#include <string.h>

int isValid(char s[])
{
    char stack[10000];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        char ch = s[i];

        // Push opening brackets
        if (ch == '(' || ch == '{' || ch == '[')
        {
            stack[++top] = ch;
        }
        else
        {
            // No opening bracket to match
            if (top == -1)
            {
                return 0;
            }

            char last = stack[top--];

            // Check matching pairs
            if ((ch == ')' && last != '(') ||
                (ch == '}' && last != '{') ||
                (ch == ']' && last != '['))
            {
                return 0;
            }
        }
    }

    // Valid only if no opening brackets remain
    return top == -1;
}

int main()
{
    char s1[] = "()";
    printf("Test Case 1: %s\n",
           isValid(s1) ? "true" : "false");

    char s2[] = "()[]{}";
    printf("Test Case 2: %s\n",
           isValid(s2) ? "true" : "false");

    char s3[] = "(]";
    printf("Test Case 3: %s\n",
           isValid(s3) ? "true" : "false");

    char s4[] = "([)]";
    printf("Test Case 4: %s\n",
           isValid(s4) ? "true" : "false");

    char s5[] = "{[]}";
    printf("Test Case 5: %s\n",
           isValid(s5) ? "true" : "false");

    return 0;
}
