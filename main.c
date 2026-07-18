#include"header.h"
int main(){
    Queue*queue=createQueue(5);
    displayQueue(queue);
    enqueue(queue,1);
    enqueue(queue,2);
    enqueue(queue,3);
    enqueue(queue,4);
    enqueue(queue,5);
    enqueue(queue,6);
    displayQueue(queue);
    dequeue(queue);
    displayQueue(queue);
    dequeue(queue);
    displayQueue(queue);
    dequeue(queue);
    displayQueue(queue);
    dequeue(queue);
    displayQueue(queue);
    dequeue(queue);
    displayQueue(queue);
    deleteQueue(&queue);
    
    return 0;


}