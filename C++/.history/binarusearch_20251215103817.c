#include<stdio.h>
int main(){
    int a [50], n, i, key, low, high, mid, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers in sorted order:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter the value to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    
}