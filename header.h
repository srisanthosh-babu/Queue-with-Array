#ifndef HEADER_H
#define HEADER_H
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct queue{
    int *QueueArr;
    int front;
    int rear;
    int size;
    int capacity;
}Queue;

bool isEmpty(Queue*);
bool isFull(Queue*);
Queue*createQueue(int);
void enqueue(Queue*,int);
void dequeue(Queue*);
void displayQueue(Queue*);
void deleteQueue(Queue*);

#endif