#include<stdio.h>
#include<stdlib.h>
// Definition for singly-linked list.
  struct ListNode {
     int val;
     struct ListNode *next;
 };
void printlist(struct ListNode *head){
	while ( head != NULL){	
	printf("%d -> \t ",head->val);
	head = head -> next;
}}
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode dummy ;
    dummy.next  = head;
    struct ListNode *fast = &dummy;
    struct ListNode *slow = &dummy;
    for ( int i = 0 ; i <= n ; i++){
        fast  = fast -> next;
    }
    while (fast != NULL){
        fast = fast -> next;
        slow = slow -> next;
    }
    struct ListNode *temp = slow -> next;
    slow -> next = slow -> next -> next;
    return dummy.next;
}
int main (){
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
    int n = 3;
    printf("Original List:\n");
    printlist(head);
    head = removeNthFromEnd(head, n);
    printf("After Removing %dth from end:\n", n);
    printlist(head);
}