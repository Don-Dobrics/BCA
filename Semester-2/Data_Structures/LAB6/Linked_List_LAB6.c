#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; } *head = NULL;

int input(char *msg) {
    int x, r, c;
    while (1) {
        printf("%s", msg);
        r = scanf("%d", &x);
        if (r == 1) return x;
        if (r == EOF) exit(0);
        while ((c = getchar()) != '\n' && c != EOF);
        printf("Invalid input. Enter a number.\n");
    }
}

int count() {
    int n = 0;
    struct Node *t;
    for (t = head; t; t = t->next) n++;
    return n;
}

int insert(int x, int pos) {
    if (pos < 1 || pos > count() + 1) {
        printf("Invalid position.\n");
        return 0;
    }
    struct Node *p = malloc(sizeof(struct Node)), *t = head;
    if (!p) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    p->data = x;
    if (pos == 1) {
        p->next = head;
        head = p;
    } else {
        for (int i = 1; i < pos - 1; i++) t = t->next;
        p->next = t->next;
        t->next = p;
    }
    return 1;
}

void del(int pos) {
    if (pos < 1 || pos > count()) {
        printf("Invalid position.\n");
        return;
    }
    struct Node *t = head, *d = head;
    if (pos == 1) {
        head = head->next;
    } else {
        for (int i = 1; i < pos - 1; i++) t = t->next;
        d = t->next;
        t->next = d->next;
    }
    printf("%d deleted from position %d.\n", d->data, pos);
    free(d);
}

void search(int key) {
    int pos = 1;
    struct Node *t;
    for (t = head; t; t = t->next, pos++)
        if (t->data == key) {
            printf("%d found at position %d.\n", key, pos);
            return;
        }
    printf("%d not found in the list.\n", key);
}

void display() {
    struct Node *t;
    if (!head) {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    for (t = head; t; t = t->next) printf("%d -> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, x, pos;
    printf("--- SINGLY LINKED LIST ---\n");
    printf("1. Insert at beginning\n2. Insert at end\n3. Insert at position\n");
    printf("4. Delete at position\n5. Search\n6. Count nodes\n");
    printf("7. Display\n8. Exit\n");
    do {
        ch = input("\nEnter choice: ");
        switch (ch) {
        case 1:
            x = input("Enter value: ");
            insert(x, 1);
            printf("%d inserted at the beginning.\n", x);
            break;
        case 2:
            x = input("Enter value: ");
            insert(x, count() + 1);
            printf("%d inserted at the end.\n", x);
            break;
        case 3:
            x = input("Enter value: ");
            pos = input("Enter position: ");
            if (insert(x, pos)) {
                if (pos == 1) printf("%d inserted at the beginning.\n", x);
                else printf("%d inserted at position %d.\n", x, pos);
            }
            break;
        case 4:
            if (!head) printf("List is empty. Nothing to delete.\n");
            else del(input("Enter position: "));
            break;
        case 5: search(input("Enter value to search: ")); break;
        case 6: printf("Number of nodes: %d\n", count()); break;
        case 7: display(); break;
        case 8: printf("Exiting program.\n"); break;
        default: printf("Invalid choice.\n");
        }
    } while (ch != 8);
    while (head) {
        struct Node *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}