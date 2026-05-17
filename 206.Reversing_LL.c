#include<stdio.h>
#include<stdlib.h>
struct ListNode{
	int val ;
	struct ListNode *next;
};
struct ListNode *reverseLinkedList(struct ListNode * head){
	struct ListNode *prev = NULL;
	struct ListNode *curr = head;
	struct ListNode *next = NULL;
	while ( curr != NULL){
		next = curr-> next;
	    curr -> next = prev ;
	    prev = curr;
	    curr = next;
	}
	return prev;
};
void printlist (struct ListNode *head){
	while ( head != NULL){
		printf("%d ->",head -> val);
		head = head -> next;
	}
}
int main (){
	struct ListNode *n1 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode *n2 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode *n3 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode *n4 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode *n5 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode *head = NULL;
	n1-> val = 1;
	n2 -> val =2 ;
	n3 -> val = 3;
	n4 ->val = 4;
	n5 -> val =5;
	n1 -> next = n2;
	n2 -> next = n3;
	n3 -> next = n4 ;
	n4 -> next = n5;
	n5 -> next = NULL;
	head = n1;
	printf("LL before reversing : \n ");
	printlist(head);
	head = reverseLinkedList(head);
	printf("\n LL after reversing : \n ");
	printlist(head);	
}