#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct ListNode{
	int val ;
	struct ListNode *next;
};
struct ListNode *createNode(int val){
	struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
	newNode -> val = val ;
	newNode -> next = NULL;
	return newNode;
}
bool isCycle(struct ListNode *head){
	if ( head == NULL || head -> next == NULL){return false;
	}
	struct ListNode*tor = head;
	struct ListNode*hare= head;
	while(hare != NULL && hare -> next != NULL){
		tor = tor -> next ;
		hare = hare -> next -> next;
		if ( tor  == hare ){
			return true;
		}
	}
	return false;
}
int main () {
	struct ListNode *l1 = createNode(5);
	l1 -> next = createNode(4);
	l1 ->next -> next = l1 -> next;
	bool ans  = isCycle(l1);
	printf("%d",ans);
	
}
