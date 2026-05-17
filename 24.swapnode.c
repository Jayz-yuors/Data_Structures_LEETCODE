#include<stdio.h>
#include<stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

void printlist(struct ListNode *head){
    while (head != NULL){	
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}

struct ListNode *swapnode(struct ListNode *head){

    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *prev = &dummy;

    while (prev->next != NULL && prev->next->next != NULL){

        struct ListNode *first = prev->next;
        struct ListNode *second = first->next;

        first->next = second->next;
        second->next = first;
        prev->next = second;

        prev = first;   // move to next pair
    }

    return dummy.next;
}

int main(){

    struct ListNode *n1 = malloc(sizeof(struct ListNode));
    struct ListNode *n2 = malloc(sizeof(struct ListNode));
    struct ListNode *n3 = malloc(sizeof(struct ListNode));
    struct ListNode *n4 = malloc(sizeof(struct ListNode));
    struct ListNode *n5 = malloc(sizeof(struct ListNode));

    n1->val = 1;
    n2->val = 2;
    n3->val = 3;
    n4->val = 4;
    n5->val = 5;

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;

    struct ListNode *head = n1;

    printf("Original List:\n");
    printlist(head);

    head = swapnode(head);

    printf("After Swap:\n");
    printlist(head);

    return 0;
}