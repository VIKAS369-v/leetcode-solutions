
#include <stdio.h>
#include <string.h>

void longestCommonPrefix(char* strs[], int size, char result[])
{
    int index = 0;

    if (size == 0)
    {
        result[0] = '\0';
        return;
    }

    while (strs[0][index] != '\0')
    {
        char current = strs[0][index];

        for (int i = 1; i < size; i++)
        {
            if (strs[i][index] == '\0' ||
                strs[i][index] != current)
            {
                result[index] = '\0';
                return;
            }
        }

        result[index] = current;
        index++;
    }

    result[index] = '\0';
}

int main()
{
    char* words1[] = {"flower", "flow", "flight"};
    char result1[100];

    longestCommonPrefix(words1, 3, result1);
    printf("Test Case 1: %s\n", result1);

    char* words2[] = {"dog", "racecar", "car"};
    char result2[100];

    longestCommonPrefix(words2, 3, result2);
    printf("Test Case 2: %s\n", result2);

    char* words3[] = {"apple", "application", "apply"};
    char result3[100];

    longestCommonPrefix(words3, 3, result3);
    printf("Test Case 3: %s\n", result3);

    return 0;
}
