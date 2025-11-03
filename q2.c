#include <stdio.h>
#include <string.h>

int findWord(char dict[][12], int size, char searchWord[]);

int main() {
    char dictionary[6][12] = {
        "APPLE",
        "BANANA",
        "COMPUTER",
        "PROGRAMMING",
        "ALGORITHM",
        "DATA"
    };
    char searchWord[12];
    int i, result;

    printf("Words in dictionary:\n");
    for (i = 0; i < 6; i++) {
        printf("%s\n", dictionary[i]);
    }

    printf("\nEnter a word to search for: ");
    scanf("%s", searchWord);

    result = findWord(dictionary, 6, searchWord);

    if (result != -1) {
        printf("Word found at position %d\n", result);
    } else {
        printf("Word not found in dictionary\n");
    }

    return 0;
}

int findWord(char dict[][12], int size, char searchWord[]) {
    int i;
    for (i = 0; i < size; i++) {
        if (strcmp(dict[i], searchWord) == 0) {
            return i;
        }
    }
    return -1;
}
