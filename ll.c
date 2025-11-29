#include <stdio.h>
#include <stdlib.h>

// Node definition
struct Node {
    int data;
    struct Node *next;};

// Create a new node with the given value
struct Node* createNode(int value) {
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    if (n == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    n->data = value;
    n->next = NULL;
    return n;
}

// Insert a node at a given position (1-based)
void insert(struct Node **head, int value, int pos) {
    if (pos < 1) {
        printf("Invalid position %d\n", pos);
        return;
    }
    
    struct Node *newNode = createNode(value);
    
    // Insert at head
    if (pos == 1) {
        newNode->next = *head;
        *head = newNode;
        return;
    }
    
    // Traverse to the node before the insertion point
    struct Node *temp = *head;
    int count = 1;
    while (temp != NULL && count < pos ) {
        temp = temp->next;
        count++;
    }
    
    // Check for out-of-bounds position
    if (temp == NULL ) {
        printf("Position %d is out of bounds.\n", pos);
        free(newNode);
        return;
    }
    // Insert the new node
    newNode->next = temp->next;
    temp->next = newNode;
}

// Delete a node at a given position (1-based)
void delete(struct Node **head, int pos) {
    if (pos < 1 || *head == NULL) {
        printf("Invalid position %d or empty list.\n", pos);
        return;
    }
    
    struct Node *temp = *head;
    
    // Delete head
    if (pos == 1) {
        *head = temp->next;
        free(temp);
        return;
    }
    
    // Traverse to the node before the one to delete
    struct Node *prev = NULL;
    int count = 1;
    while (temp != NULL && count < pos) {
        prev = temp;
        temp = temp->next;
        count++;
    }
    
    // If position is out of bounds
    if (temp == NULL) {
        printf("Position %d is out of bounds.\n", pos);
        return;
    }
    
    // Delete node
    prev->next = temp->next;
    free(temp);
}

// Print the linked list
void printList(struct Node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Free all nodes in the list
void freeList(struct Node *head) {
    struct Node *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = createNode(10);
    
    insert(&head, 20, 2);
    insert(&head, 30, 3);
    insert(&head, 15, 2);
    printf("List after inserts: ");
    printList(head);
    
    delete(&head, 2);
    printf("List after delete: ");
    printList(head);
    
    delete(&head, 1);
    printf("List after deleting first node: ");
    printList(head);
    
    freeList(head);
    return 0;
}
