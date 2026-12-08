
#include <stdio.h>
#include <string.h>

// Function to check whether two strings are anagrams
int isAnagram(char s[], char t[])
{
    int freq[26] = {0};

    // If lengths are different, they cannot be anagrams
    if (strlen(s) != strlen(t))
    {
        return 0;
    }

    // Count characters in the first string
    for (int i = 0; s[i] != '\0'; i++)
    {
        freq[s[i] - 'a']++;
    }

    // Subtract characters in the second string
    for (int i = 0; t[i] != '\0'; i++)
    {
        freq[t[i] - 'a']--;
    }

    // Check whether all frequencies are zero
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] != 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    // Test Case 1: Typical case
    char s1[] = "anagram";
    char t1[] = "nagaram";

    printf("Test Case 1: %s\n",
           isAnagram(s1, t1) ? "true" : "false");

    // Test Case 2: Different characters
    char s2[] = "rat";
    char t2[] = "car";

    printf("Test Case 2: %s\n",
           isAnagram(s2, t2) ? "true" : "false");

    // Test Case 3: Single character edge case
    char s3[] = "a";
    char t3[] = "a";

    printf("Test Case 3: %s\n",
           isAnagram(s3, t3) ? "true" : "false");

    return 0;
}
