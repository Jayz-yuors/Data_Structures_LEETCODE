#include<stdio.h>
#include<stdlib.h>
struct ListNode{
	int val ;
	struct ListNode*next;
};
struct ListNode* reverseBetween(struct ListNode* head, int left, int right){
	int arr[1000];
	int n = 0 ;
	struct ListNode * temp = head;
	while( temp != NULL){
		arr[n++] = temp -> val;
		temp = temp -> next;
	}
	int l = left - 1 , r = right - 1;
	while( r > l){
		int t = arr[l];
		arr[l] = arr[r];
		arr[r] = t;
		l++;
		r--;
	}
	struct ListNode *newHead = NULL;
	struct ListNode *curr = NULL;
	for ( int i = 0 ; i < n ; i++){
		struct ListNode * node = (struct ListNode*)malloc(sizeof(struct ListNode));
		node -> val = arr[i];
		node -> next = NULL;
		if ( newHead == NULL){
			newHead = node;
			curr = node;
		}else{
			curr -> next = node;
			curr = node;
		}
	}
return newHead;
}
void printList( struct ListNode *head){
	while ( head != NULL){
		printf("%d ->",head->val);
		head = head -> next;
	}
}
int main (){
	struct ListNode* head = (struct ListNode*)malloc(sizeof(struct ListNode));
    head->val = 1;

    struct ListNode* second = (struct ListNode*)malloc(sizeof(struct ListNode));
    second->val = 2;

    struct ListNode* third = (struct ListNode*)malloc(sizeof(struct ListNode));
    third->val = 3;

    struct ListNode* fourth = (struct ListNode*)malloc(sizeof(struct ListNode));
    fourth->val = 4;

    struct ListNode* fifth = (struct ListNode*)malloc(sizeof(struct ListNode));
    fifth->val = 5;

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;

    printf("Original List:\n");
    printList(head);

    int left = 2, right = 4;

    head = reverseBetween(head, left, right);

    printf("After Reversal (%d to %d):\n", left, right);
    printList(head);

    return 0;
}