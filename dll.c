#include <stdio.h>
#include <stdlib.h>

struct dblnode {
    int data;
    struct dblnode* prev;
    struct dblnode* next;
};

struct dblnode* create(int val) {
    struct dblnode* d = (struct dblnode*)malloc(sizeof(struct dblnode));
    d->data = val;
    d->next = NULL;
    d->prev = NULL;
    return d;
}

void printlist(struct dblnode* head) {
    struct dblnode* temp = head;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void freelist(struct dblnode* head) {
    struct dblnode* temp = head;
    while (temp) {
        struct dblnode* z = temp;
        temp = temp->next;
        free(z);
    }
}

void insert(struct dblnode** head, int val, int pos) {
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }

    struct dblnode* n = create(val);

    if (pos == 1) {
        n->next = *head;
        if (*head != NULL) {
            (*head)->prev = n;
        }
        *head = n;
        return;
    }

    int cnt = 1;
    struct dblnode* temp = *head;
    while (temp && cnt + 1 < pos) {
        temp = temp->next;
        cnt++;
    }

    if (!temp) {
        printf("Position %d is out of bounds.\n", pos);
        free(n);
        return;
    }

    struct dblnode* d1 = temp->next;
    n->next = d1;
    if (d1) {
        d1->prev = n;
    }
    temp->next = n;
    n->prev = temp;
}

void delete(struct dblnode** head, int pos) {
    if (pos < 1 || *head == NULL) {
        printf("Invalid position or empty list\n");
        return;
    }

    if (pos == 1) {
        struct dblnode* d1 = (*head)->next;
        struct dblnode* d2 = *head;
        *head = d1;
        if (d1) {
            d1->prev = NULL;
        }
        free(d2);
        return;
    }

    int cnt = 1;
    struct dblnode* temp = *head;
    while (temp && cnt + 1 < pos) {
        temp = temp->next;
        cnt++;
    }

    if (!temp || !temp->next) {
        printf("Position %d is out of bounds.\n", pos);
        return;
    }

    struct dblnode* d1 = temp->next;
    struct dblnode* d2 = d1->next;
    temp->next = d2;
    if (d2) {
        d2->prev = temp;
    }
    free(d1);
}

int main() {
    struct dblnode* head = NULL;

    insert(&head, 10, 1);
    insert(&head, 20, 2);
    insert(&head, 30, 3);
    printlist(head);  // Expected: 10 20 30

    delete(&head, 2);
    printlist(head);  // Expected: 10 30

    insert(&head, 5, 1);
    printlist(head);  // Expected: 5 10 30

    freelist(head);

    return 0;
}
