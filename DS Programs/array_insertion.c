#include <stdio.h> 
int main(){ 
    int a[50], n, i, pos, item; 
    printf("Enter the number of elements: "); 
    scanf("%d", &n); 
    printf("Enter the array elements:\n"); 
    for(i = 0; i < n; i++){ 
        scanf("%d", &a[i]); 
    } 
    printf("Enter the element to insert: "); 
    scanf("%d", &item); 
    printf("Enter the position: "); 
    scanf("%d", &pos); 
    for(i = n; i >= pos; i--){ 
        a[i] = a[i - 1]; 
    } 
    a[pos - 1] = item; 
    n++; 
    printf("Array after insertion:\n"); 
    for(i = 0; i < n; i++){ 
        printf("%d ", a[i]); 
    } 
    return 0; 
}
