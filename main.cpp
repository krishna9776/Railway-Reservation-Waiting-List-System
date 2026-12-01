
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SEATS 3      /* confirmed seats      */
#define RAC_SIZE 2   /* RAC me kitne log     */
#define WAIT_SIZE 3  /* waiting me kitne log */

struct Passenger {
    int pnr;
    char name[30];
};

struct Node {
    struct Passenger p;
    struct Node *next;
};
struct Node *head = NULL;   
int confirmedCount = 0;

void addConfirmed(struct Passenger p) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->p = p;
    newNode->next = NULL;

    if (head == NULL) {                
        head = newNode;
    } else {                            
        struct Node *temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    confirmedCount++;
}

int removeConfirmed(int pnr) {     
    struct Node *temp = head, *prev = NULL;

    while (temp != NULL && temp->p.pnr != pnr) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) return 0;

    if (prev == NULL) head = temp->next;   
    else prev->next = temp->next;           

    free(temp);
    confirmedCount--;
    return 1;
}

void showConfirmed() {
    struct Node *temp = head;
    printf("\nCONFIRMED (%d/%d):\n", confirmedCount, SEATS);
    if (temp == NULL) printf("  khali\n");
    while (temp != NULL) {
        printf("  PNR %d - %s\n", temp->p.pnr, temp->p.name);
        temp = temp->next;
    }
}


struct Passenger rac[RAC_SIZE];
int racCount = 0;

int racEnqueue(struct Passenger p) {    
    if (racCount == RAC_SIZE) return 0; 
    rac[racCount] = p;
    racCount++;
    return 1;
}

struct Passenger racDequeue() {        
    struct Passenger first = rac[0];
    for (int i = 0; i < racCount - 1; i++)  
        rac[i] = rac[i + 1];
    racCount--;
    return first;
}

void showRAC() {
    printf("\nRAC (%d/%d):\n", racCount, RAC_SIZE);
    if (racCount == 0) printf("  khali\n");
    for (int i = 0; i < racCount; i++)
        printf("  PNR %d - %s\n", rac[i].pnr, rac[i].name);
}


struct Passenger wait[WAIT_SIZE];
int front = 0, rear = -1, waitCount = 0;

int waitEnqueue(struct Passenger p) {
    if (waitCount == WAIT_SIZE) return 0;      
    rear = (rear + 1) % WAIT_SIZE;             
    wait[rear] = p;
    waitCount++;
    return 1;
}

struct Passenger waitDequeue() {
    struct Passenger first = wait[front];
    front = (front + 1) % WAIT_SIZE;           
    waitCount--;
    return first;
}

void showWaiting() {
    printf("\nWAITING (%d/%d):\n", waitCount, WAIT_SIZE);
    if (waitCount == 0) printf("  khali\n");
    for (int i = 0; i < waitCount; i++) {
        int index = (front + i) % WAIT_SIZE;
        printf("  PNR %d - %s\n", wait[index].pnr, wait[index].name);
    }
}

int nextPnr = 101;

void bookTicket() {
    struct Passenger p;
    printf("Naam: ");
    scanf("%29s", p.name);
    p.pnr = nextPnr;

    if (confirmedCount < SEATS) {
        addConfirmed(p);
        printf("CONFIRMED! PNR = %d\n", p.pnr);
    } else if (racEnqueue(p)) {
        printf("RAC me add hua. PNR = %d\n", p.pnr);
    } else if (waitEnqueue(p)) {
        printf("Waiting list me add hua. PNR = %d\n", p.pnr);
    } else {
        printf("Sab full hai, booking nahi ho sakti.\n");
        return;
    }
    nextPnr++;
}
