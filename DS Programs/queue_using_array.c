#include <stdio.h> 
#include <stdlib.h> 
#define MAX 10 
int queue[MAX], front = -1, rear = -1; 
void insert() 
{ 
    int val; 
    if (rear == MAX - 1) 
        printf("\nQueue is full"); 
    else{ 
        printf("Enter a value: "); 
        scanf("%d", &val); 
        if (front == -1 && rear == -1){ 
            front = front + 1; 
            rear = rear + 1; 
        } 
        else 
            rear = rear + 1; 
        queue[rear] = val; 
    } 
} 

void deletion() 
{ 
    int val; 
    if (front == -1 || front > rear) 
        printf("\nQueue is empty"); 
    else{ 
        val = queue[front]; 
        printf("%d is deleted from the queue\n", val); 
        front = front + 1; 
    } 
} 
 
void display() 
{ 
    int i; 
    if (front == -1 || front > rear) 
        printf("\nQueue is empty"); 
    else{ 
        printf("Elements in the queue:"); 
        for (i = front; i <= rear; i++) 
            printf("%d\t", queue[i]); 
    } 
} 
int main(){ 
    int ch; 
    do{ 
        printf("\nQUEUE OPERATIONS"); 
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit"); 
        printf("\nEnter your choice: "); 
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
