#include <stdio.h>
#include "priority_queue.h"

int main() {
    // Sukuriame tuščias prioritetines eiles
    Node* pq1 = createQueue();
    Node* pq2 = createQueue();

    // Įterpiame elementus į pirmą eilę
    insert(&pq1, 10, 2);
    insert(&pq1, 20, 1);
    insert(&pq1, 30, 3);
    insert(&pq1, 40, 0);
    insert(&pq1, 50, 5);

    printf("Priority Queue 1:\n");
    toString(pq1);

    // Įterpiame elementus į antrą eilę
    insert(&pq2, 15, 4);
    insert(&pq2, 25, 3);
    insert(&pq2, 35, 4);

    printf("Priority Queue 2:\n");
    toString(pq2);
    // Pašaliname elementą su didžiausiu prioritetu
    printf("Removing highest priority element...\n");
    int removedValue = removeHighestPriority(&pq2);
    
    printf("Removed value: %d\n", removedValue);
    // Sujungiame dvi eiles
    printf("Joining both queues...\n");
    join(&pq1, &pq2);
    toString(pq1);


    toString(pq1);

    // Patikriname skaičių ir ar eilė tuščia
    printf("Count: %d\n", count(pq1));
    printf("isEmpty: %d\n", isEmpty(pq1));

    // Išvalome eilę
    printf("Destroying queue...\n");
    destroy(&pq1);
    toString(pq1);  // Turėtų būti "Queue is empty."

    return 0;
}
