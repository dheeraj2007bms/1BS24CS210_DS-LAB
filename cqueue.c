#include<stdio.h>
#include <ctype.h>
#define MAX 4

int front =-1;
int rear =-1;
int cqueue[MAX];


int overflow(){
    if ((rear+1)%MAX==front){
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
            cqueue[rear]=temp;
        }
        else{
            rear = (rear+1)%MAX;
            cqueue[rear]=temp;
        }
    }
    else {
        printf("cqueue overflow \n");
    }
}

///(front+1)%MAX==rear
void pop(){
    if (!underflow()){
        if (front+1==rear){
            printf("the element that got poped is %d",cqueue[front]);
            printf(" and you cqueue is empty now \n");
            front=rear=-1;
        }
        else{
            printf("the element that got poped is %d\n",cqueue[front]);
            front++;
        }
    }
    else{
        printf("the cqueue is empty\n");
    }
}

void peek(){
    if (!underflow()){
        printf("the front element in the cqueue is %d\n",cqueue[front]);

    }
    else{
        printf("it is empty ");
    }
}

void display(){
    if (!underflow()){
        printf("the cqueue is as followed \n");
        for (int i=front;i%MAX!=rear;i++){
            printf("%d\n",cqueue[i%MAX]);
        }
        printf("%d\n",cqueue[rear]);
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
