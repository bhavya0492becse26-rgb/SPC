Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

#include <stdio.h>

int main() {
    char word[1005];
    int freq[26] = {0};

    // Read the word into the character array
    if (scanf("%1004s", word) != 1) {
        return 0;
    }

    // Count the frequency of each lowercase letter
    for (int i = 0; word[i] != '\0'; i++) {
        freq[word[i] - 'a']++;
    }

    // Find the character with the highest frequency
    int maxFreq = 0;
    char bestChar = 'a';

    for (int i = 0; i < 26; i++) {
        // Strictly greater (>) preserves the alphabetically earlier character on ties
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            bestChar = 'a' + i;
        }
    }

    printf("%c\n", bestChar);
    return 0;
}


  
