#include <stdio.h>
#include <string.h>

int main()
{
    char *strs[] = {"flower", "flow", "flight"};
    int n = 3;

    int i = 0;
    int j;

    while(strs[0][i] != '\0')
    {
        for(j = 1; j < n; j++)
        {
            if(strs[j][i] != strs[0][i] || strs[j][i] == '\0')
            {
                printf("Longest Common Prefix: ");

                if(i == 0)
                {
                    printf("No common prefix\n");
                }
                else
                {
                    for(j = 0; j < i; j++)
                        printf("%c", strs[0][j]);

                    printf("\n");
                }

                return 0;
            }
        }

        i++;
    }

    printf("Longest Common Prefix: %s\n", strs[0]);

    return 0;
}

/*
Test Case 1:
Input: ["flower","flow","flight"]
Output: "fl"

Test Case 2:
Input: ["dog","racecar","car"]
Output: No common prefix
*/