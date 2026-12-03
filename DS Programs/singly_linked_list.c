#include <stdio.h> 
#include <stdlib.h> 
struct node { 
    int data; 
    struct node *next; 
}; 
struct node *head = NULL; 
void insert() { 
    struct node *newnode, *temp; 
    newnode = (struct node *)malloc(sizeof(struct node)); 
    if (newnode == NULL) 
        printf("\nMemory allocation failed"); 
    else { 
        printf("Enter a value: "); 
        scanf("%d", &newnode->data); 
        newnode->next = NULL; 
        if (head == NULL) 
            head = newnode; 
        else { 
            temp = head; 
            while (temp->next != NULL) 
                temp = temp->next; 
            temp->next = newnode; 

        } 
    } 
} 
void deletion() { 
    struct node *temp; 
    if (head == NULL) 
        printf("\nLinked list is empty"); 
    else { 
        temp = head; 
        printf("%d is deleted", head->data); 
        head = head->next; 
        free(temp); 
    } 
} 
void display() { 
    struct node *temp; 
    if (head == NULL) 
        printf("\nLinked list is empty"); 
    else { 
        printf("\nElements in the linked list: "); 
        temp = head; 
        while (temp != NULL) { 
            printf("%d\t", temp->data); 
            temp = temp->next; 
        } 
    } 
} 
int main() { 
    int ch; 
    do{ 
        printf("\nLINKED LIST OPERATIONS"); 
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit"); 
        printf("\nEnter choice: "); 
        scanf("%d", &ch); 
        switch (ch){ 
            case 1: insert(); break; 
            case 2: deletion(); break; 
            case 3: display(); break; 
            case 4: exit(0); 
            default: printf("\nInvalid choice"); 
        } 
    } while (ch < 4); 
    return 0; 
}
