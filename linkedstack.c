#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* next;
    
};
struct node* start=NULL;
struct node* temp;
struct node* q;

void createnode(){
    temp=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&temp->data);
    temp->next=NULL;
}

void push(){
    createnode();
    if(start==NULL){
        start=temp;
    }
    else{
        temp->next=start;
        start=temp;
        printf("%d pushhed\n",temp->data);
    }
}

void pop(){
    if(start==NULL){
        printf("Stack underflow. No nodes to pop.\n");
    }
    else{
        q=start;
        start=start->next;
        printf("element popped from stack.\n",q->data);
        free(q);
    }
}

void display(){
    if(start==NULL){
        printf("Stack is empty.\n");
    }
    else{
        for(q=start;q!=NULL;q=q->next){
            printf("%d\t",q->data);

        }
        
    }
}

int main(){
    int choice;
    while(1){
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
