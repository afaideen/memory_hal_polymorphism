//
// Created by han on 04/04/2026.
//

#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char name[20];
    struct Node* next;
} Node;

void appendNode(Node** head, const char* name) ;
void printList(Node* head) ;
void freeList(Node* head) ;
void deleteByName(Node** head, const char* target) ;
void insertAfter(Node* head, const char* target, const char* newName) ;
void insertAtHead(Node** head, const char* name) ;
void updateNode(Node* head, const char* target, const char* newName) ;
Node* createNode(const char* name) ;
#endif //LINKED_LIST_H
