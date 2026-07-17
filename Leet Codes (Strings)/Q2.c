  int isPalindrome(char word[]){
    int j =0;
    int i = strlen(word)-1;
    while(j<i){
        if(word[j] != word[i]){
            return 0;
        }
        j++;
        i--;
    }
    return 1;
}
char* firstPalindrome(char** words, int wordsSize) {
    for(int i=0;i<wordsSize;i++){
        if(isPalindrome(words[i])){
            return words[i];
        }
    }
    return "";
}