#include <stdio.h>
#include <stdlib.h>

struct ListNode{
    int val;
    struct ListNode *next;
};

int compare(const void *a, const void *b){
    return (*(int*)a - *(int*)b);
}

struct ListNode* mergeKLists(struct ListNode** lists, int listsSize){

    int arr[1000];
    int n = 0;

    for(int i = 0; i < listsSize; i++){
        while(lists[i]){
            arr[n++] = lists[i]->val;
            lists[i] = lists[i]->next;
        }
    }

    if(n == 0) return NULL;

    qsort(arr, n, sizeof(int), compare);

    struct ListNode *head = malloc(sizeof(struct ListNode));
    head->val = arr[0];
    struct ListNode *curr = head;

    for(int i = 1; i < n; i++){
        curr->next = malloc(sizeof(struct ListNode));
        curr = curr->next;
        curr->val = arr[i];
    }

    curr->next = NULL;

    return head;
}

struct ListNode* createList(int arr[], int n){
    struct ListNode *head = malloc(sizeof(struct ListNode));
    head->val = arr[0];
    struct ListNode *curr = head;

    for(int i = 1; i < n; i++){
        curr->next = malloc(sizeof(struct ListNode));
        curr = curr->next;
        curr->val = arr[i];
    }

    curr->next = NULL;
    return head;
}

void printList(struct ListNode *head){
    while(head){
        printf("%d ", head->val);
        head = head->next;
    }
    printf("\n");
}

int main(){

    int a[] = {1,4,5};
    int b[] = {1,3,4};
    int c[] = {2,6};

    struct ListNode *l1 = createList(a,3);
    struct ListNode *l2 = createList(b,3);
    struct ListNode *l3 = createList(c,2);

    struct ListNode *lists[3];
    lists[0] = l1;
    lists[1] = l2;
    lists[2] = l3;

    struct ListNode *result = mergeKLists(lists,3);

    printf("Merged List:\n");
    printList(result);

    return 0;
}