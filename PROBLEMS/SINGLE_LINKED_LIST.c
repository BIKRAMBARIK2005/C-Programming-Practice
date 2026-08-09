#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* createnode(int value)
{
    struct Node *newmode=(struct Node*)malloc(sizeof(struct Node));
    if(newmode==NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newmode->data=value;
    newmode->next=NULL;
    return newmode;
}
void printlist(struct Node *head)
{
    while(head!=0)
    {
        printf("%d -> ",head->data);
        head=head->next;
    }
    printf("NULL\n");
}
int main()
{
    struct Node *head=createnode(10);
    head->next=createnode(20);
    head->next->next=createnode(30);
    printlist(head);
    return 0;
}
