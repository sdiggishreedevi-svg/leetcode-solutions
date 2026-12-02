#include <stdio.h>
#include <string.h>

int main()
{
    char s[] = "hello";
    int i;
    int n = strlen(s);

    for(i = 0; i < n / 2; i++)
    {
        char temp = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = temp;
    }

    printf("Reversed string: %s\n", s);

    return 0;
}

/*
Test Case 1:
Input: "hello"
Output: "olleh"

Test Case 2:
Input: "a"
Output: "a"
*/