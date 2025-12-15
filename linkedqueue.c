#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* next;
    
};
struct node* start=NULL;
struct node* temp;
struct node* q;
struct node* end=NULL;
void createnode(){
    temp=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&temp->data);
    temp->next=NULL;
}
void enqueue(){
    createnode();
    if(start==NULL){
        start=temp;
        end=temp;
    }
    else{
        end->next=temp;
        end=temp;
    }
    printf("%d enqueued\n",temp->data);
    
}
void dequeue(){
    if(start==NULL){
        printf("Queue underflow. No nodes to dequeue.\n");
    }
    else{
        q=start;
        start=start->next;
        printf("element dequeued from queue: %d\n",q->data);
        free(q);
        if(start == NULL){
            end = NULL;
            printf("Queue is now empty\n");
        } else {
            
        }
    }
}
void display(){
    if(start==NULL){
        printf("Queue is empty.\n");
    }
    else{
        printf("Queue elements: ");
        for(q=start;q!=NULL;q=q->next){
            printf("%d\t",q->data);

        }
        
    }
}
int main(){
    int choice;
    while(1){
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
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