
#include <stdio.h>

void moveZeroes(int nums[], int size)
{
    int position = 0;

    // Move all non-zero elements forward
    for (int i = 0; i < size; i++)
    {
        if (nums[i] != 0)
        {
            nums[position] = nums[i];
            position++;
        }
    }

    // Fill remaining positions with zeroes
    while (position < size)
    {
        nums[position] = 0;
        position++;
    }
}

void printArray(int nums[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", nums[i]);
    }
    printf("\n");
}

int main()
{
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);

    printf("Test Case 1: ");
    printArray(nums1, 5);

    int nums2[] = {0};
    moveZeroes(nums2, 1);

    printf("Test Case 2: ");
    printArray(nums2, 1);

    int nums3[] = {1, 2, 3};
    moveZeroes(nums3, 3);

    printf("Test Case 3: ");
    printArray(nums3, 3);

    return 0;
}
