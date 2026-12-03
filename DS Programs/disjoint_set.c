#include <stdio.h> 
#include <stdlib.h> 
#define MAX 50 
int parent[MAX], rank[MAX]; 
void makeSet(int x) 
{ 
    if (parent[x] != -1) 
    { 
        printf("\nElement %d is already in the set\n", x); 
        return; 
    } 
    parent[x] = x; 
    rank[x] = 0; 
    printf("\nSet created for element %d\n", x); 
} 
int findSet(int x) 
{ 
    if (parent[x] == -1) 
    { 
        printf("\nElement %d is not in any set\n", x); 
        return -1; 
    } 

    if (parent[x] != x) 
        parent[x] = findSet(parent[x]); 
    return parent[x]; 
} 
 
void unionSets(int x, int y) 
{ 
    int a = findSet(x); 
    int b = findSet(y); 
    if (a == -1 || b == -1) 
        return; 
    if (a == b) 
    printf("\nElements %d and %d are already in the same set\n", x, y); 
    else 
    { 
        if (rank[a] < rank[b]) 
            parent[a] = b; 
        else if (rank[a] > rank[b]) 
            parent[b] = a; 
        else 
        { 
            parent[b] = a; 
            rank[a]++; 
        } 
        printf("\nSets containing %d and %d have been merged\n", x, y); 
    } 
} 
void displaySets(int n) 
{ 
    printf("\nElement : Parent\n"); 
    for (int i = 0; i < n; i++) 
        if (parent[i] != -1) 
            printf("%d : %d\n", i, findSet(i)); 
} 
int main() { 
    int choice, x, y, n = MAX; 
    for (int i = 0; i < n; i++) 
    { 
        parent[i] = -1; 
        rank[i] = 0; 
    } 
    do{ 
  printf("\n1. Make Set\n2. Find Set\n3. Union Sets\n4. Display Sets\n5. Exit\n"); 
        printf("Enter your choice: "); 

        scanf("%d", &choice); 
        switch (choice) { 
            case 1: 
                printf("Enter the element to create a set: "); 
                scanf("%d", &x); 
                if (x >= 0 && x < MAX) 
                    makeSet(x); 
                else 
                    printf("Invalid element\n"); 
                break; 
            case 2: 
                printf("Enter the element to find its set: "); 
                scanf("%d", &x); 
                if (x >= 0 && x < MAX) 
                { 
                    y = findSet(x); 
                    if (y != -1) 
                      printf("The representative of %d is %d\n", x, y); 
                } 
                else 
                    printf("Invalid element\n"); 
                break; 
            case 3: 
                printf("\nEnter the first element: "); 
                scanf("%d", &x); 
                printf("Enter the second element: "); 
                scanf("%d", &y); 
                if (x >= 0 && x < MAX && y >= 0 && y < MAX) 
                    unionSets(x, y); 
                else 
                    printf("Invalid element\n"); 
                break; 
            case 4: 
                displaySets(n); 
                break; 
            case 5: 
                exit(0); 
           default: 
                printf("\nInvalid choice\n"); 
        } 
    } while (1); 
    return 0; 
}
