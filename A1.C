// A1: Implementation of Linked List using Array
#include <stdio.h>
#define MAX 100

int list[MAX];
int n = 0;

void insert(int pos, int val) {
    if (n == MAX) { printf("List is full\n"); return; }
    if (pos < 1 || pos > n + 1) { printf("Invalid position\n"); return; }
    int idx = pos - 1;
    for (int i = n; i > idx; i--)
        list[i] = list[i - 1];
    list[idx] = val;
    n++;
    printf("Inserted %d at position %d\n", val, pos);
}

void delete_at(int pos) {
    if (n == 0) { printf("List is empty\n"); return; }
    if (pos < 1 || pos > n) { printf("Invalid position\n"); return; }
    int idx = pos - 1;
    printf("Deleted %d\n", list[idx]);
    for (int i = idx; i < n - 1; i++)
        list[i] = list[i + 1];
    n--;
}

void display() {
    if (n == 0) { printf("List is empty\n"); return; }
    printf("List: ");
    for (int i = 0; i < n; i++)
        printf("%d ", list[i]);
    printf("\n");
}

void search(int val) {
    for (int i = 0; i < n; i++) {
        if (list[i] == val) {
            printf("%d found at position %d\n", val, i + 1);
            return;
        }
    }
    printf("%d not found\n", val);
}

int main() {
    int choice, val, pos;
    do {
        printf("\n--- Linked List using Array ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Search\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter position and value: ");
                scanf("%d %d", &pos, &val);
                insert(pos, val);
                break;
            case 2:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                delete_at(pos);
                break;
            case 3: display(); break;
            case 4:
                printf("Enter value to search: ");
                scanf("%d", &val);
                search(val);
                break;
            case 5: printf("Bye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}
