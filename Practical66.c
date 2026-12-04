Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separa

#include <stdio.h>
#include <string.h>

// Helper function to reverse a substring from index 'left' to 'right' in place
void reverseRange(char str[], int left, int right) {
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char str[1005];

    // Read the entire sentence including spaces
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    // Remove trailing newline character if present
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    int start = 0;
    for (int i = 0; i <= (int)len; i++) {
        // When a space or the end of the string is reached, reverse the current word
        if (str[i] == ' ' || str[i] == '\0') {
            if (i > start) {
                reverseRange(str, start, i - 1);
            }
            start = i + 1;
        }
    }

    printf("%s\n", str);
    return 0;
}
