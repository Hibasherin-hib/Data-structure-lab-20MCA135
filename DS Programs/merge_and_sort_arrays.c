#include <stdio.h> 
int main(){ 
    int a[50], b[50], c[100]; 
    int n1, n2, i, j, temp; 
    printf("Enter the size of first array: "); 
    scanf("%d", &n1); 
    printf("Enter the elements of first array:\n"); 
    for (i = 0; i < n1; i++){ 
        scanf("%d", &a[i]); 
    } 
    printf("Enter the size of second array: "); 
    scanf("%d", &n2); 
    printf("Enter the elements of second array:\n"); 
    for (i = 0; i < n2; i++){ 
        scanf("%d", &b[i]); 
    } 
    for (i = 0; i < n1; i++){ 
        c[i] = a[i]; 
    } 
    
 
 

 for (i = 0; i < n2; i++){ 
        c[n1 + i] = b[i]; 
    } 
    for (i = 0; i < n1 + n2; i++){ 
        for (j = i + 1; j < n1 + n2; j++){ 
            if (c[i] > c[j]){ 
                temp = c[i]; 
                c[i] = c[j]; 
                c[j] = temp; 
            } 
        } 
    } 
    printf("Merged and sorted array:\n"); 
    for (i = 0; i < n1 + n2; i++){ 
        printf("%d ", c[i]); 
    } 
    return 0; 
}
