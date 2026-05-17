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
struct ListNode *deleteMiddle(struct ListNode * head){
	if ( head == NULL || head -> next == NULL){
		return NULL;
	}
	int count = 0;
	struct ListNode *temp = head;
	while (temp !=NULL){
		temp = temp -> next;
		count ++;
	}
	int middle = count/2;
	temp = head;
	for (int i = 0 ; i < middle - 1; i++){
		temp = temp -> next;
	}
	struct ListNode *todel = temp -> next;
	temp -> next = temp -> next -> next;
	free(todel);
	return head;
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
    head = deleteMiddle(head);
    printf("After deletion: \n ");
    printlist(head);
}
