
#include <stdio.h>

int search(int nums[], int size, int target)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int nums1[] = {-1, 0, 3, 5, 9, 12};

    printf("Test Case 1: %d\n",
           search(nums1, 6, 9));

    printf("Test Case 2: %d\n",
           search(nums1, 6, 2));

    int nums2[] = {5};

    printf("Test Case 3: %d\n",
           search(nums2, 1, 5));

    return 0;
}
