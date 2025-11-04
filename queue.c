#include<stdio.h>
#include <ctype.h>
#define MAX 4

int front =-1;
int rear =-1;
int queue[MAX];

int overflow(){
    if (rear==MAX-1){
        return 1;
    }
    return 0;
}

int underflow(){
    if (front==-1){
        return 1;
    }
    return 0;
}
void push()
{
    int temp;
    if (!overflow()){
        printf("enter value\n");
        scanf("%d",&temp);
        if (front==-1){
            front=rear=0;
            queue[rear]=temp;
        }
        else{
            rear++;
            queue[rear]=temp;
        }
    }
    else {
        printf("queue overflow \n");
    }
}

void pop(){
    if (!underflow()){
        if (front+1==rear){
            printf("the elemt that got poped is %d",queue[front]);
            printf(" and you queue is empty now \n");
            front=rear=-1;
        }
        else{
            printf("the elemt that got poped is %d\n",queue[front]);
            front++;
        }
    }
    else{
        printf("the queue is empty\n");
    }
}

void peek(){
    if (!underflow()){
        printf("the front element in the queue is %d\n",queue[front]);

    }
    else{
        printf("it is empty ");
    }
}

void display(){
    if (!underflow()){
        printf("the queue is as followed \n");
        for (int i=front;i<=rear;i++){
            printf("%d\n",queue[i]);
        }
    }
    else{
        printf("it is empty\n");
    }
}

int main()
{
    pop();
    push();
    push();
    push();
    push();
    pop();
    peek();
    display();
    return 1;

}
