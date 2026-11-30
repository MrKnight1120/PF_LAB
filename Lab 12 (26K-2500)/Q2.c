/*
    Prog: Muhammad Usaid
    NU-ID: 26K-2500
    Date: 18/11/2026
    Desc: Student Feedback Analysis using DMA
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n,total=0,max=0;
    char **p,**t,*q;
    printf("Enter number of feedbacks: ");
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
    p=(char**)realloc(p,n*sizeof(char*));
    if(p==NULL) {
        printf("Memory reallocation failed");
        return 0;
    }
    for(int i=0;i<n;i++) {
        p[i]=(char*)malloc(200*sizeof(char));
        if(p[i]==NULL) {
            printf("Memory allocation failed");
            for(int j=0;j<i;j++) {
                free(p[j]);
            }
            free(p);
            return 0;
        }
        getchar();
        printf("Enter feedback %d: ",i+1);
        fgets(p[i],200,stdin);
        p[i][strcspn(p[i],"\n")]='\0';
        total+=strlen(p[i]);
        if(strlen(p[i])>max) {
            max=strlen(p[i]);
        }
    }
    q=NULL;
    for(int i=0;i<n;i++) {
        char *r=p[i];
        while(*r!='\0') {
            if(r==p[i] || strlen(p[i])>max) {
                q=p[i];
            }
            r++;
        }
    }
    printf("\nAll Feedback Entries:\n");

    for(int i=0;i<n;i++) {
        printf("%d. %s\n",i+1,p[i]);
    }
    printf("\nTotal characters: %d",total);
    max=0;
    for(int i=0;i<n;i++) {
        char *r=p[i];
        int len=0;
        while(*r!='\0') {
            len++;
            r++;
        }
        if(len>max) {
            max=len;
            q=p[i];
        }
    }
    printf("\nLongest feedback: %s",q);
    printf("\nCharacters: %d",max);
    for(int i=0;i<n;i++) {
        free(p[i]);
    }
    free(p);
    p=NULL;
    return 0;
} // end main