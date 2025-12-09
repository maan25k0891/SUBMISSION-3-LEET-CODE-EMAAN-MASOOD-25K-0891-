#include <stdio.h>
#include <string.h>

int Vowel(char c) {
    c = tolower(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}

void reverse_vowels(char s[]) {
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j) {
        while (i < j && !Vowel(s[i])) i++;
        while (i < j && !Vowel(s[j])) j--;

        if (i < j) {
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;

            i++;
            j--;
        }
    }
}

int main() {
    char s[1000];
    scanf("%s", s);

    reverse_vowels(s);

    printf("%s", s);

    return 0;
}

