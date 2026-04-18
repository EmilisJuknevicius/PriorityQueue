#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H

#include <stdbool.h>

// Struktūra, apibrėžianti mazgą
typedef struct Node {
    int data;
    int priority;
    struct Node* next;
} Node;

// Funkcijų prototipai
Node* createQueue();                    // Sukuria tuščią eilę (Create)
bool isEmpty(Node* head);                // Tikrina, ar eilė tuščia (IsEmpty)
void insert(Node** head, int data, int priority); // Prideda naują elementą (Insert)
int removeHighestPriority(Node** head); // Pašalina elementą su didžiausiu prioritetu (Remove)
void join(Node** head1, Node** head2);   // Sujungia dvi eiles į vieną (Join)
int count(Node* head);                   // Grąžina elementų skaičių
void toString(Node* head);               // Atspausdina eilę
void makeEmpty(Node** head);             // Išvalo eilę
void destroy(Node** head);               // Sunaikina eilę

#endif // PRIORITY_QUEUE_H
