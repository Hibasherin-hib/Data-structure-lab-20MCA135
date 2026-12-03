#include <stdio.h> 
#include <stdlib.h> 
#define MAX 10 
int S[MAX], top = -1; 
void push() { 
    int val; 
    if (top == MAX - 1) 
        printf("\nStack is full"); 
    else 
    { 
        printf("Enter a value: "); 
        scanf("%d", &val); 
        top = top + 1; 
        S[top] = val; 
    } 
} 
void pop() { 
    if (top == -1) 
        printf("\nStack is empty"); 
    else 

    { 
        printf("%d is deleted from the stack\n", S[top]); 
        top = top - 1; 
    } 
} 
void peek() { 
    if (top == -1) 
        printf("\nStack is empty"); 
    else 
        printf("Top element is: %d \n", S[top]); 
} 
void display() { 
    int i; 
    if (top == -1) 
        printf("\nStack is empty"); 
    else 
    { 
        printf("Elements in the stack:"); 
        for (i = top; i >= 0; i--) 
            printf("%d\t", S[i]); 
    } 
} 
int main() { 
    int ch; 
    do { 
        printf("\nSTACK OPERATIONS"); 
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit"); 
        printf("\nEnter your choice: "); 
        scanf("%d", &ch); 
        switch (ch) { 
            case 1: push(); break; 
            case 2: pop(); break; 
            case 3: peek(); break; 
            case 4: display(); break; 
            case 5: exit(0); 
            default: printf("\nInvalid choice"); 
        } 
    } while (ch < 5); 
 
    return 0; 
}
