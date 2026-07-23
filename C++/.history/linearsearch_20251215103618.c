#include<stdio.h>
int main() {
    int a[50], n, i, key, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter the value to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            printf("Element %d found at index %d and position %d.\n", key, i,i+1);
            found = 1;
            break;
        }
    }
    if(found==0) {
        printf("Element %d not found in the array.\n", key);
    } 
    return 0;
}

/* binary search*/
