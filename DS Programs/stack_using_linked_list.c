#include <stdio.h> 
#include <stdlib.h> 
struct node { 
    int data; 
    struct node *next; 
}; 
struct node *top = NULL; 
void push() { 
    struct node *newnode; 
    newnode = (struct node *)malloc(sizeof(struct node)); 
    if (newnode == NULL) 
        printf("\nStack is full"); 
    else { 
        printf("Enter a value: "); 
        scanf("%d", &newnode->data); 
        newnode->next = top; 
        top = newnode; 
    } 
} 
void pop() { 
    struct node *temp; 
    if (top == NULL) 

        printf("\nStack is empty"); 
    else { 
        temp = top; 
        printf("%d is deleted from the stack \n", top->data); 
        top = top->next; 
        free(temp); 
    } 
} 
void peek() { 
    if (top == NULL) 
        printf("\nStack is empty"); 
    else 
        printf("Top element is: %d \n", top->data); 
} 
void display() { 
    struct node *temp; 
    if (top == NULL) 
        printf("\nStack is empty"); 
    else { 
        printf("Elements in the stack: "); 
        temp = top; 
        while (temp != NULL) { 
            printf("%d\t", temp->data); 
            temp = temp->next; 
        } 
    } 
} 
int main() { 
    int ch; 
    do{ 
        printf("\nSTACK OPERATIONS USING LINKED LIST"); 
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
    return 0; }
