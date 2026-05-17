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
struct ListNode* mergeTwoLists(struct ListNode *list1 , struct ListNode *list2){
	if(list1 == NULL){
		return list2;
	}
	if(list2 == NULL){
		return list1;
	}
	struct ListNode*dummy = (struct ListNode *)malloc(sizeof(struct ListNode));
	struct ListNode* current = dummy;
	while(list1 != NULL && list2 != NULL){
		if(list1 ->val < list2 -> val){
			current->next = list1;
			list1 = list1 -> next;
		}else{
			current -> next = list2;
			list2 = list2 -> next;
		}
		current = current -> next;
	}
	if (list1 != NULL){
		current -> next = list1;
	}else {
		current -> next = list2;
	}
	return dummy -> next;
}
void printList(struct ListNode* head) {
    while (head != NULL) {
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}
int main (){
	struct ListNode* l1 = createnode(1);
	l1->next = createnode(2);
	l1 ->next->next = createnode(4);
	struct ListNode* l2 = createnode(1);
    l2->next = createnode(3);
    l2->next->next = createnode(4);
    printf("List 1: ");
    printList(l1);
    printf("List 2: ");
    printList(l2);
    struct ListNode* mergedHead = mergeTwoLists(l1, l2);
    printf("Merged List: ");
    printList(mergedHead);
    return 0;
}