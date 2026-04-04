//
// Created by han on 04/04/2026.
//

#include "linked_list.h"


Node* createNode(const char* name) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    strncpy(newNode->name, name, sizeof(newNode->name) - 1);
    newNode->name[sizeof(newNode->name) - 1] = '\0';
    newNode->next = NULL;
    return newNode;
}
void appendNode(Node** head, const char* name) {
    Node* newNode = createNode(name);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}
void printList(Node* head) {
    Node* temp = head;

    printf("Linked List: ");
    while (temp != NULL) {
        printf("[%s]", temp->name);
        if (temp->next != NULL) {
            printf(" -> ");
        }
        temp = temp->next;
    }
    printf(" -> NULL\n");
}
void freeList(Node* head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}
void deleteByName(Node** head, const char* target) {
    Node* current = *head;
    Node* previous = NULL;

    while (current != NULL && strcmp(current->name, target) != 0) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        printf("Node '%s' not found\n", target);
        return;
    }

    if (previous == NULL) {
        *head = current->next;
    } else {
        previous->next = current->next;
    }

    printf("Deleting node: [%s]\n", current->name);
    free(current);
}
void insertAfter(Node* head, const char* target, const char* newName) {
    Node* temp = head;

    while (temp != NULL && strcmp(temp->name, target) != 0) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Target node '%s' not found\n", target);
        return;
    }

    Node* newNode = createNode(newName);

    newNode->next = temp->next;  // Step 1
    temp->next = newNode;        // Step 2

    printf("Inserted [%s] after [%s]\n", newName, target);
}
void insertAtHead(Node** head, const char* name) {
    Node* newNode = createNode(name);

    newNode->next = *head;  // Step 1
    *head = newNode;        // Step 2

    printf("Inserted [%s] at head\n", name);
}
void updateNode(Node* head, const char* target, const char* newName) {
    Node* temp = head;

    while (temp != NULL) {
        if (strcmp(temp->name, target) == 0) {
            printf("Updating [%s] to [%s]\n", temp->name, newName);
            strncpy(temp->name, newName, sizeof(temp->name) - 1);
            temp->name[sizeof(temp->name) - 1] = '\0';
            return;
        }
        temp = temp->next;
    }

    printf("Node '%s' not found\n", target);
}
