#include<stdio.h>
#include<stdlib.h>
 struct ListNode {
     int val;
     struct ListNode *next;
 };

int compare ( const void * a , const void * b){
    return (*(int*)a - *(int*)b);
}
struct ListNode* sortList(struct ListNode* head) {
    int arr[50000];
    if (!head){return NULL;}
    int n = 0;
    struct ListNode * temp = head;
    while(temp){
        arr[n++] = temp -> val;
        temp = temp -> next;
    }
    qsort(arr,n,sizeof(int),compare);
    temp = head;
    int i = 0 ;
    while(temp){
        temp -> val = arr[i++];
        temp = temp -> next;
    }
    return head;
}
void printlist(struct ListNode *head){
    while (head != NULL){	
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}
int main(){

    struct ListNode *n1 = malloc(sizeof(struct ListNode));
    struct ListNode *n2 = malloc(sizeof(struct ListNode));
    struct ListNode *n3 = malloc(sizeof(struct ListNode));
    struct ListNode *n4 = malloc(sizeof(struct ListNode));
    struct ListNode *n5 = malloc(sizeof(struct ListNode));

    n1->val = 1;
    n2->val = 6;
    n3->val = 3;
    n4->val = 10;
    n5->val = 5;

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;

    struct ListNode *head = n1;

    printf("Original List:\n");
    printlist(head);

    head = sortList(head);

    printf("After Swap:\n");
    printlist(head);

    return 0;
}