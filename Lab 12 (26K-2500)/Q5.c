/*
    Prog: Muhammad Usaid
    NU-ID: 26K-2500
    Date: 18/11/2026
    Desc: Password Pattern Similarity using DMA
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int check(char c) {
    if(c>='A' && c<='Z') {
        return 1;
    }
    else if(c>='a' && c<='z') {
        return 2;
    }
    else if(c>='0' && c<='9') {
        return 3;
    }
    else {
        return 4;
    }
} // end function

int main() {
    int n,len,match,max=0,idx=0;
    float sim;
    char *pat,**p;

    printf("Enter number of participants: ");
    scanf("%d",&n);

    if(n<=0) {
        printf("Invalid number");
        return 0;
    }
    pat=(char*)malloc(100*sizeof(char));
    if(pat==NULL) {
        printf("Memory allocation failed");
        return 0;
    }
    printf("Enter password pattern: ");
    scanf("%99s",pat);
    len=strlen(pat);
    p=(char**)malloc(n*sizeof(char*));
    if(p==NULL) {
        free(pat);
        return 0;
    }
    for(int i=0;i<n;i++) {
        p[i]=(char*)malloc(100*sizeof(char));
        if(p[i]==NULL) {
            for(int j=0;j<i;j++) {
                free(p[j]);
            }
            free(p);
            free(pat);
            return 0;
        }
        printf("Enter password attempt %d: ",i+1);
        scanf("%99s",p[i]);
        match=0;
        for(int j=0;j<len && p[i][j]!='\0';j++) {
            if(check(pat[j])==check(p[i][j])) {
                match++;
            }
        }
        sim=(float)match/len*100;
        printf("Similarity: %.2f%%\n",sim);
        if(sim>max || i==0) {
            max=sim;
            idx=i;
        }
    }
    printf("\nAll Password Attempts:\n");
    for(int i=0;i<n;i++) {
        printf("%s\n",p[i]);
    }
    printf("\nHighest Similarity Password: %s",p[idx]);
    printf("\nHighest Similarity: %d%%",max);
    for(int i=0;i<n;i++) {
        free(p[i]);
    }
    free(p);
    free(pat);
    p=NULL;
    pat=NULL;
    return 0;
} // end main