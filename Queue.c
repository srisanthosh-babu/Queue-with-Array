#include"header.h"

bool isEmpty(Queue*queue){
    return queue->front==-1;
}

bool isFull(Queue*queue){
    return queue->front==queue->size-1;
}

Queue*createQueue(int size){
    Queue*queue=(Queue*)malloc(sizeof(Queue));
    if(queue==NULL){
        printf("\nMemory allocation failed\n");
        return NULL;
    }
    queue->QueueArr=(int*)malloc(size*sizeof(int));
    if(queue->QueueArr==NULL){
        printf("\nMemory allocation failed\n");
        return NULL;
    }
    for(int i=0;i<size;i++){
        queue->QueueArr[i]=0;
    }
    queue->front=-1;
    queue->rear=-1;
    queue->size=size;
    return queue;
}

void enqueue(Queue*queue,int data){
    if(isFull(queue)){
        printf("\nQueue Overflow\n");
        return;
    }
    if(queue->front==-1){
        queue->rear++;
    }
    queue->QueueArr[++(queue->front)]=data;
    printf("\nData %d added to the queue\n",data);    
}

void dequeue(Queue*queue){
    if(isEmpty(queue)){
        printf("\nQueue Underflow\n");
        return;
    }
    if(queue->front==queue->rear){
        printf("\nElement Popped: %d\n",queue->QueueArr[queue->rear]);
        queue->QueueArr[queue->rear]=0;
        queue->front=-1;
        queue->rear=-1;
        return;
    }
    printf("\nElement Popped: %d\n",queue->QueueArr[queue->rear]);
    queue->QueueArr[queue->rear]=0;
    queue->rear++;
}

void displayQueue(Queue*queue){
    if(isEmpty(queue)){
        printf("\nQueue is empty\n");
        return;
    }
    printf("\nQueue Elements:\n");
    for(int i=queue->rear;i<=queue->front;i++){
        printf("\n%d\n",queue->QueueArr[i]);
    }
}

void deleteQueue(Queue**queue){
    free((*queue)->QueueArr);
    // free(*queue);
    printf("\nQueue memory freed\n");
}

