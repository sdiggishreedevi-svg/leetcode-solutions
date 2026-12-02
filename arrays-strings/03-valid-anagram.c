#include <stdio.h>
#include <string.h>

int main()
{
    char s[] = "anagram";
    char t[] = "nagaram";

    int count[26] = {0};
    int i;
    int valid = 1;

    if(strlen(s) != strlen(t))
    {
        valid = 0;
    }
    else
    {
        for(i = 0; s[i] != '\0'; i++)
        {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(i = 0; i < 26; i++)
        {
            if(count[i] != 0)
            {
                valid = 0;
                break;
            }
        }
    }

    if(valid)
        printf("Valid Anagram\n");
    else
        printf("Not a Valid Anagram\n");

    return 0;
}

/*
Test Case 1:
Input: "anagram", "nagaram"
Output: Valid Anagram

Test Case 2:
Input: "rat", "car"
Output: Not a Valid Anagram
*/