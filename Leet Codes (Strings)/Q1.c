int isVowel(char c) {
    // Check vowels manually (upper + lower case)
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
            c=='A' || c=='E' || c=='I' || c=='O' || c=='U');
}
char* reverseVowels(char* s) {
     int j = 0;
    int i = strlen(s) - 1;

    while (j < i) {
        while (j < i && !isVowel(s[j])) {
            j++;
        }
        while (j < i && !isVowel(s[i])) {
            i--;
        }

        // swap vowels
        char temp = s[j];
        s[j] = s[i];
        s[i] = temp;

        j++;
        i--;
    }

    return s;
    
}