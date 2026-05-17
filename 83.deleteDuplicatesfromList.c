#include<stdio.h>
#include<stdlib.h>
struct ListNode{
	int val ;
	struct ListNode *next;
};
struct ListNode* createnode(int val){
	struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
	newNode ->val = val ;
	newNode -> next = NULL;
	return newNode;
}
struct ListNode* deleteDuplicate(struct ListNode * head){
	struct ListNode * curr = head;
	while(curr != NULL && curr -> next != NULL){
		if ( curr -> val == curr -> next -> val){
			curr -> next = curr -> next -> next ;
		}else {
			curr = curr -> next;
		}
	}
	return head;
}
void printList(struct ListNode* head) {
    while (head != NULL) {
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}
int main (){
	struct ListNode*l1 = createnode(1);
	l1 -> next = createnode(1);
	l1 -> next-> next = createnode(2);
	printList(l1);
	struct ListNode*ans = deleteDuplicate(l1);
	printList(l1);
	return 0;
}