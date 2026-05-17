#include <stdio.h>
#include <stdlib.h>
struct ListNode {
    int val;
    struct ListNode* next;
};
struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (!head || !head->next || k == 0)
        return head;
    int n = 1;
    struct ListNode* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
        n++;
    }
    k = k % n;
    if (k == 0) return head;
    temp->next = head;
    int steps = n - k;
    struct ListNode* newTail = head;
    for (int i = 1; i < steps; i++) {
        newTail = newTail->next;
    }
    struct ListNode* newHead = newTail->next;
    newTail->next = NULL;
    return newHead;
}
void printList(struct ListNode* head) {
    while (head) {
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}
int main() {
    struct ListNode* head = malloc(sizeof(struct ListNode));
    head->val = 1;
    struct ListNode* second = malloc(sizeof(struct ListNode));
    second->val = 2;
    struct ListNode* third = malloc(sizeof(struct ListNode));
    third->val = 3;
    struct ListNode* fourth = malloc(sizeof(struct ListNode));
    fourth->val = 4;
    struct ListNode* fifth = malloc(sizeof(struct ListNode));
    fifth->val = 5;
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;
    printf("Original:\n");
    printList(head);
    head = rotateRight(head, 2);
    printf("Rotated:\n");
    printList(head);
    return 0;
}