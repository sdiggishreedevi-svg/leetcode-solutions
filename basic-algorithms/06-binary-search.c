#include <stdio.h>

int main()
{
    int nums[] = {1, 3, 5, 7, 9, 11};
    int n = 6;
    int target = 7;

    int left = 0;
    int right = n - 1;
    int found = -1;

    while(left <= right)
    {
        int mid = (left + right) / 2;

        if(nums[mid] == target)
        {
            found = mid;
            break;
        }
        else if(nums[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    printf("Index: %d\n", found);

    return 0;
}

/*
Test Case 1:
Input: [1,3,5,7,9,11], target = 7
Output: Index: 3

Test Case 2:
Input: [1,3,5,7,9,11], target = 4
Output: Index: -1
*/