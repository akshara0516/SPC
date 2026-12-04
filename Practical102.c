#include <stdio.h>
int main(){
    char str[1001];
    int freq[26] = {0};
    int i, max = 0;
    char ch;
    scanf("%s", str);
    for(i = 0; str[i] != '\0'; i++){
        freq[str[i] - 'a']++;
    }
    for(i = 0; i < 26; i++){
        if(freq[i] > max){
            max = freq[i];
            ch = 'a' + i;
        }
    }
    printf("%c %d", ch, max);
    return 0;
}
