#include"header.h"

bool isEmpty(Queue*queue){
    return queue->size==0;
}

bool isFull(Queue*queue){
    return queue->size==queue->capacity;
}

Queue*createQueue(int size){
    Queue*queue=(Queue*)malloc(sizeof(Queue));
    if(queue==NULL){
        printf("\nMemory allocation failed\n");
        return NULL;
    }
    queue->QueueArr=(int*)malloc(size*sizeof(int));
    if(queue->QueueArr==NULL){
        free(queue);
        printf("\nMemory allocation failed\n");
        return NULL;
    }
    for(int i=0;i<size;i++){
        queue->QueueArr[i]=0;
    }
    queue->front=0;
    queue->rear=-1;
    queue->size=0;
    queue->capacity=size;
    return queue;
}

void enqueue(Queue*queue,int data){
    if(isFull(queue)){
        printf("\nQueue Overflow\n");
        return;
    }
    queue->rear=(queue->rear+1)%(queue->capacity);
    queue->QueueArr[queue->rear]=data;
    queue->size++;
    printf("\nData %d added to the queue\n",data);    
}

void dequeue(Queue*queue){
    if(isEmpty(queue)){
        printf("\nQueue Underflow\n");
        return;
    }
    printf("\nElement Popped: %d\n",queue->QueueArr[queue->front]);
    queue->front=(queue->front+1) % (queue->capacity);
    queue->size--;
}

void displayQueue(Queue*queue){
    printf("\nQueue Elements:\n");
    for(int i=0;i<queue->size;i++){
        printf("\n%d\n",queue->QueueArr[(queue->front+i)%(queue->capacity)]);
    }
}

void deleteQueue(Queue*queue){
    free(queue->QueueArr);
    free(queue);
    printf("\nQueue memory freed\n");
}

