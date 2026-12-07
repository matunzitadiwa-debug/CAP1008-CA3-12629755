
#include <string.h>

char* reverseWords(char* s) {
    int i = 0, j = 0;
    int len = strlen(s);

    for (int left = 0, right = len - 1; left < right; left++, right--) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
    }

    while (i < len) {

        while (i < len && s[i] == ' ') {
            i++;
        }

        if (i >= len)
            break;

        if (j > 0) {
            s[j++] = ' ';
        }

        int start = j;

        while (i < len && s[i] != ' ') {
            s[j++] = s[i++];
        }

        int left = start;
        int right = j - 1;

        while (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }

    s[j] = '\0';

    return s;
}
