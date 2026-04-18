#include <stdio.h>
#include <stdlib.h>
#include "priority_queue.h"

// Sukuria tuščią prioritetinę eilę (Create)
Node* createQueue() {
    return NULL;
}

// Tikrina, ar eilė tuščia (IsEmpty)
bool isEmpty(Node* head) {
    return head == NULL;
}

// Prideda elementą į prioritetinę eilę (Insert)
void insert(Node** head, int data, int priority) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->priority = priority;
    newNode->next = NULL;

    // Jei sąrašas tuščias arba naujas mazgas turi didesnį prioritetą nei pirmas mazgas
    if (*head == NULL || priority > (*head)->priority) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    // Einame per sąrašą, kol randame vietą, kur įterpti
    Node* temp = *head;
    while (temp->next != NULL && temp->next->priority >= priority) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// Pašalina elementą su didžiausiu prioritetu (Remove)
int removeHighestPriority(Node** head) {
    if (*head == NULL) {
        printf("Queue is empty!\n");
        return -1; // Galima naudoti kitą specialią reikšmę
    }

    Node* temp = *head;
    int value = temp->data;
    *head = (*head)->next;
    free(temp);
    
    return value;
}


// Sujungia dvi prioritetines eiles į vieną (Join)
void join(Node** head1, Node** head2) {
    if (*head2 == NULL) return;  // Jei antroji eilė tuščia, nieko nedarome
    if (*head1 == NULL) {  // Jei pirmoji eilė tuščia, tiesiog nukreipiame ją į antrąją
        *head1 = *head2;
        return;
    }

    // Sukuriame pagalbinį rodiklį sujungimui
    Node* merged = NULL;
    Node** lastPtrRef = &merged;

    while (*head1 != NULL && *head2 != NULL) {
        if ((*head1)->priority >= (*head2)->priority) {
            *lastPtrRef = *head1;
            *head1 = (*head1)->next;
        } else {
            *lastPtrRef = *head2;
            *head2 = (*head2)->next;
        }
        lastPtrRef = &((*lastPtrRef)->next);
    }

    // Pridedame likusius elementus iš bet kurios eilės
    if (*head1 != NULL) *lastPtrRef = *head1;
    if (*head2 != NULL) *lastPtrRef = *head2;

    *head1 = merged; // Pakeičiame pirmąją eilę į naują sujungtą eilę
}

// Grąžina elementų skaičių
int count(Node* head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

// Atspausdina eilę (toString)
void toString(Node* head) {
    if (head == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Priority Queue: ");
    while (head != NULL) {
        printf("(%d, P%d) -> ", head->data, head->priority);
        head = head->next;
    }
    printf("NULL\n");
}

// Išvalo visą eilę (bet palieka sąrašą veikiančiu)
void makeEmpty(Node** head) {
    while (*head != NULL) {
        removeHighestPriority(head);
    }
}

// Sunaikina visą eilę ir atlaisvina atmintį
void destroy(Node** head) {
    makeEmpty(head);
    *head = NULL; // Užtikrina, kad pointeris rodo į NULL po sunaikinimo
}
