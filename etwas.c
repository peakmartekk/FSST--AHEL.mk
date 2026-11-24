#include <stdio.h>

char* init(int sz, char c){
    char* wort;
    for(int i = 0; i < sz; i++){
        wort[i] = c;
        return wort;
    }
    }


void dump(char *wort){
    int sz = 0;
    for(; wort[sz] != '\0'; sz++)
    printf("%c ", wort[sz]);
    printf("\n");
}

int strlen(char *wort){
    int sz = 0;
    for(; wort[sz] != '\0'; sz++){
        return sz;
    }
}

int main(){
    char *wort = "WORT";
    char *wort2 = (strlen(wort), '_');
    
    dump(wort2);

    return 0;
    }