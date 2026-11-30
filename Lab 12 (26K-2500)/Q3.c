/*
    Prog: Muhammad Usaid
    NU-ID: 26K-2500
    Date: 18/11/2026
    Desc: Username Management using DMA
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int containsDigit(char *str) {
    while(*str!='\0') {
        if(*str>='0' && *str<='9') {
            return 1;
        }
        str++;
    }
    return 0;
} // end function

int main() {
    int n;
    char **p;
    printf("Enter number of usernames: ");
    scanf("%d",&n);
    if(n<=0) {
        printf("Invalid number");
        return 0;
    }
    p=(char**)malloc(n*sizeof(char*));
    if(p==NULL) {
        printf("Memory allocation failed");
        return 0;
    }
    for(int i=0;i<n;i++) {
        p[i]=(char*)malloc(50*sizeof(char));
        if(p[i]==NULL) {
            printf("Memory allocation failed");
            for(int j=0;j<i;j++) {
                free(p[j]);
            }
            free(p);
            return 0;
        }
        printf("Enter username %d: ",i+1);
        scanf("%49s",p[i]);
    }
    printf("\nValid Usernames:\n");
    for(int i=0;i<n;i++) {
        if(containsDigit(p[i])==0) {
            printf("%s\n",p[i]);
        }
    }
    for(int i=0;i<n;i++) {
        free(p[i]);
    }
    free(p);
    p=NULL;
    return 0;
} // end main