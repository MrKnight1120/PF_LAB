/*
    Prog: Muhammad Usaid
    NU-ID: 26K-2500
    Date: 18/11/2026
    Desc: Movie Rating Management using DMA
*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n,*p,sum=0,max,idx=0,up,val;
    float avg;
    printf("Enter number of categories: ");
    scanf("%d",&n);
    if(n<=0) {
        printf("Invalid number");
        return 0;
    }
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL) {
        printf("Memory allocation failed");
        return 0;
    }
    for(int i=0;i<n;i++) {
        printf("Enter ratings for category %d: ",i);
        scanf("%d",&p[i]);
        sum+=p[i];
    }
    max=p[0];
    for(int i=1;i<n;i++) {
        if(p[i]>max) {
            max=p[i];
            idx=i;
        }
    }
    avg=(float)sum/n;
    printf("\nTotal ratings: %d",sum);
    printf("\nAverage ratings: %.2f",avg);
    printf("\nHighest ratings: %d",max);
    printf("\nCategory index: %d",idx);
    printf("\n\nEnter category index to update: ");
    scanf("%d",&up);
    if(up>=0 && up<n) {
        printf("Enter new rating count: ");
        scanf("%d",&val);
        p[up]=val;
        sum=0;
        max=p[0];
        idx=0;
        for(int i=0;i<n;i++) {
            sum+=p[i];
            if(p[i]>max) {
                max=p[i];
                idx=i;
            }
        }
        avg=(float)sum/n;
        printf("\nUpdated Details:");
        printf("\nTotal ratings: %d",sum);
        printf("\nAverage ratings: %.2f",avg);
        printf("\nHighest ratings: %d",max);
        printf("\nCategory index: %d",idx);
    }
    else {
        printf("Invalid category index");
    }
    free(p);
    p=NULL;
    return 0;
} // end main