#include <stdio.h> 
int main(){ 
    int a[100], n = 0, i, pos, value, choice; 
    do{ 
        printf("\n\n--- ARRAY OPERATIONS ---"); 
        printf("\n1. Create"); 
        printf("\n2. Insert"); 
        printf("\n3. Delete"); 
        printf("\n4. View"); 
        printf("\n5. Exit"); 
        printf("\nEnter your choice: "); 
        scanf("%d", &choice); 
 
        switch(choice){ 
 
            case 1: 
                printf("Enter number of elements: "); 
                scanf("%d", &n); 
                if(n < 1 || n > 100) { 
                    printf("Invalid array size!"); 
                    n = 0; 

                    break; 
                } 
                printf("Enter array elements:\n"); 
                for(i = 0; i < n; i++){ 
                    scanf("%d", &a[i]); 
                } 
                printf("Array created successfully."); 
                break; 
 
            case 2: 
                if(n == 0) { 
                    printf("Create an array first."); 
                    break; 
                } 
                if(n == 100){ 
                    printf("Array is full."); 
                    break; 
                } 
                printf("Enter position: "); 
                scanf("%d", &pos); 
 
                if(pos < 1 || pos > n + 1){ 
                    printf("Invalid position!"); 
                    break; 
                } 
                printf("Enter element: "); 
                scanf("%d", &value); 
                for(i = n; i >= pos; i--){ 
                    a[i] = a[i - 1]; 
                } 
                a[pos - 1] = value; 
                n++; 
                printf("Element inserted successfully."); 
                break; 
 
            case 3: 
                if(n == 0) { 
                    printf("Array is empty."); 
                    break; 
                } 
                printf("Enter position to delete: "); 
                scanf("%d", &pos); 
                if(pos < 1 || pos > n){ 
                    printf("Invalid position!"); 

                    break; 
                } 
                for(i = pos - 1; i < n - 1; i++){ 
                    a[i] = a[i + 1]; 
                } 
                n--; 
                printf("Element deleted successfully."); 
                break; 
 
            case 4: 
                if(n == 0) { 
                    printf("Array is empty."); 
                    break; 
                } 
                printf("Array elements are:\n"); 
                for(i = 0; i < n; i++){ 
                    printf("%d ", a[i]); 
                } 
                break; 
 
            case 5: 
                printf("Exiting program..."); 
                break; 
 
            default: 
                printf("Invalid choice! Try again."); 
        } 
    } while(choice != 5); 
    return 0; 
}
