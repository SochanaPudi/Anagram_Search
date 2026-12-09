#include <stdio.h>
#include <string.h>

// Function to check if a substring can be an anagram of pattern p
int isGoodSubstring(char sub[], char p[]) {
int countSub[26] = {0}, countP[26] = {0};
int lenSub = strlen(sub), lenP = strlen(p);
int questionMarks = 0;

    // Count characters in substring
    for (int i = 0; i < lenSub; i++) {
        if (sub[i] == '?')
            questionMarks++;
        else
            countSub[sub[i] - 'a']++;
    }

    // Count characters in pattern
    for (int i = 0; i < lenP; i++) {
        countP[p[i] - 'a']++;
    }

    int needed = 0;
    int extra = 0;

    // Compare frequencies
    for (int i = 0; i < 26; i++) {
        if (countP[i] > countSub[i])
            needed += (countP[i] - countSub[i]); // missing letters
         else
            extra += (countSub[i] - countP[i]);  // extra letters
    }

    // If there are extra letters, '?' can't fix that
    // '?' can only fill missing ones
    if (extra > 0) return 0;

    // '?' must be enough to fill the missing letters
    if (needed <= questionMarks)
        return 1;
    else
        return 0;
}

int main() {
    char s[105], p[105];
    printf("Enter string s: ");
    scanf("%s", s);
    printf("Enter string p: ");
    scanf("%s", p);

    int lenS = strlen(s);
    int lenP = strlen(p);
    int count = 0;

    // Slide window of length lenP over s
    for (int i = 0; i <= lenS - lenP; i++) {
        char sub[105];
        int k = 0;

        // Extract substring of length lenP
        for (int j = i; j < i + lenP; j++) {
            sub[k++] = s[j];
        }
        sub[k] = '\0';

        // Check if substring can be made into an anagram of p
        if (isGoodSubstring(sub, p))
            count++;
    }

    printf("%d\n", count);// count of good sub strings
    return 0;
}

