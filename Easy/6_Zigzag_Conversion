
#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int len = strlen(s);

    if (numRows == 1 || numRows >= len) {
        return s;
    }

    char* result = (char*)malloc((len + 1) * sizeof(char));

    int index = 0;

    for (int row = 0; row < numRows; row++) {

        int pos = row;

        int down = 2 * (numRows - row - 1);
        int up = 2 * row;

        int direction = 0;

        while (pos < len) {

            result[index++] = s[pos];

            if (row == 0) {
                pos += down;
            }
            else if (row == numRows - 1) {
                pos += up;
            }
            else {
                if (direction == 0) {
                    pos += down;
                }
                else {
                    pos += up;
                }

                direction = 1 - direction;
            }
        }
    }

    result[index] = '\0';

    return result;
}
