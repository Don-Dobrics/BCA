#include<stdio.h>
#define MAX 5
 int queue[MAX];
 int front=-1;
 int rear=-1;

void display()
{
    int i;

    if(front==-1)
    {
        printf("Empty Queue!\n");
    }
    else
    {
        printf("Queue elements: ");
        for(i=front;i<=rear; i++)
        {
            printf("%d\t");

        }

    }

}

void dequeue()
{
    int x;
    if(front==-1 || front>rear)
    {
        printf("Stack underflow!\n");
        rear=front=-1;
    }
    else
    {
        printf("%d Element deleted!\n", queue[front]); // FIFO Principle is used here hence why we decrement from the front.
        front++;
    }

}

 void enqueue()
 {
    int x;
    if (rear == MAX-1)
    {
        printf("Queue Overflow!\n");
    }
    else
    {
        printf("Enter the value to be inserted: ");
        scanf("%d", &x);
        
        if(front==-1) // This condition is used to enter the 1st element in the queue to initialize the front index to 0. If we don't do this, the front index will remain -1, and we won't be able to access the first element of the queue.
        {
            front=0;
        }

        rear++;
        queue[rear]=x;
        printf("%d inserted successfully\n", x);


    }
 }

 int main()
 {
    int ch;
    do
    {
        printf("1. Enqueue \n2. Dequeue \n3. Display \n0. Exit \nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
        case 1: enqueue();break;
        case 2: dequeue(); break;
        case 3: display(); break;
        }

    }while(ch!=0);

    

    return 0;
 }
