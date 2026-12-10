#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct Node
{
    int data;               //4 byte
    struct Node *next;      //8 byte
};                          //12 byte

int main()
{
    struct Node obj;
    
    printf("%d", sizeof(obj));


    return EXIT_SUCCESS;
}