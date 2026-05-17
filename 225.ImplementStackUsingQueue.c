#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define MAX 100
typedef struct {
	int front ;
	int rear;
	int q[MAX];
	int size;
}myStack;
myStack * myStackCreate(){
	myStack *obj = (myStack *)malloc(sizeof(myStack));
	obj -> rear = 0;
	obj -> front = 0;
	obj -> size = 0;
	return obj;
}
void myStackPush(myStack * obj , int n){
	obj->q[obj->rear++] = n;
	obj->size ++;
	for ( int i = 0 ; i < obj -> size - 1; i++){
		obj -> q [ obj -> rear ++] = obj -> q [ obj -> front++];
	}
}
int myStackTop(myStack *obj){
	return obj -> q [ obj -> front];
}
int myStackPop(myStack *obj){
	obj -> size --;
	return obj -> q [ obj -> front ++];
}
void myStackfree(myStack *obj){
	free(obj);
}
bool myStackEmpty(myStack *obj){
	return obj-> size == 0;
}
int main(){
	myStack * obj = myStackCreate();
	printf("Pushing Elements : 1-2-3 \n");
	myStackPush(obj,1);
	myStackPush(obj,2);
	myStackPush(obj,3);
	printf("Top element: %d\n", myStackTop(obj)); // should be 3

    printf("Pop: %d\n", myStackPop(obj)); // 3
    printf("Pop: %d\n", myStackPop(obj)); // 2

    printf("Top element: %d\n", myStackTop(obj)); // 1

    printf("Is stack empty? %s\n", myStackEmpty(obj) ? "Yes" : "No");

    printf("Pop: %d\n", myStackPop(obj)); // 1

    printf("Is stack empty? %s\n", myStackEmpty(obj) ? "Yes" : "No");

    myStackfree(obj);
    return 0;
	
	
}