#include <stdio.h>
#include <string.h>

int Palindrome(char s[]) {
    int i = 0, j = strlen(s) - 1;

    while (i < j) {
        if (s[i] != s[j]) 
            return 0;   
        i++;
        j--;
    }
    return 1;   
}

int main() {
    int n;
    scanf("%d", &n);
    int i;
    
    char words[n][101];  

    for (i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }

    for (i = 0; i < n; i++) {
        if (Palindrome(words[i])) {
            printf("%s", words[i]);
            return 0;   
        }
    }

    printf("");
    return 0;
}

