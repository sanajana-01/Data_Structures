#include<stdio.h>
#include<stdlib.h>


struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node obj;
    
    printf("%d", sizeof(obj));


    return EXIT_SUCCESS;
}