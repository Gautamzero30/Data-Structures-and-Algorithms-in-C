#include <stdio.h>
#include <stdlib.h>
typedef struct SLL
{
    int data;
    struct SLL *next;
} sll;
struct SLL *first, *last = NULL;

void insertAtBeg(int element)
{
    struct SLL *NewNode;
    NewNode = (struct SLL*)malloc(sizeof(struct SLL));
    NewNode->next = NULL;
    NewNode->data = element;
    if(first == NULL)
        first = last = NewNode;
    else
    {
        NewNode->next = first;
        first = NewNode;
    }
    printf("%d is inserted at the beigining \n",first->data);


}
void insertAtEnd(int element)
{
    struct SLL *NewNode;
    NewNode = (struct SLL*)malloc(sizeof(struct SLL));
    NewNode->next = NULL;
    NewNode->data = element;
    if(first == NULL)
        first = last = NewNode;
    else
    {
        last->next = NewNode;
        last = NewNode;
    }
    printf("%d is inserted at the end \n",last->data);
}
void insertatpos(int element, int pos)
{
    struct SLL *NewNode, *temp;
    int i;
    NewNode = (struct SLL*)malloc(sizeof(struct SLL));
    NewNode->data = element;
    NewNode->next = NULL;
    if(first == NULL || pos <= 0)
        printf("INVALID INSERTION!\n");
    else if(pos == 1)
        insertAtBeg(element);
    else
    {
        temp = first;
        for(i=1; i<pos-1 && temp != NULL; i++)
            temp = temp->next;
        if(temp == NULL)
            insertAtEnd(element);
        else
        {
            NewNode->next = temp->next;
            temp->next = NewNode;
            printf("%d is inserted at position %d\n",NewNode->data, pos);
        }
    }
}
void deletionFromBeg()
{
    struct SLL *temp;
    if(first == NULL)
        printf("empty list\n");
    else if(first->next == NULL)
    {
        temp = first;
        printf("%d is to be deleted\n",temp->data);
        first = last = NULL;
        free(temp);
    }
    else
    {
        temp = first;
        first = first->next;
        printf("%d is to be deleted\n",temp->data);
        free(temp);
    }
}
void deletionFromEnd()
{
    struct SLL *temp;
    if(first == NULL)
        printf("empty list \n");
    else if(first->next == NULL)
    {
        temp = first;
        printf("%d IS GOING TO BE DELETED\n",temp->data);
        first = last = NULL;
        free(temp);
    }
    else
    {
        temp = first;
        while(temp->next != last)
        {
            temp = temp->next;
        }
        last = temp;
        temp = temp->next;
        printf("%d is going to be deleted ",temp->data);
        free(temp);
        last->next = NULL;
    }
}
 void deletionFromPosition(int pos)
{
    struct SLL *temp, *tempp;
    int i;
    if(first == NULL || pos<=0)
        printf("INVALID DELETION!\n");
    else if(first->next ==  NULL || pos == 1)
    {
        deletionFromBeg();
    }
    else
    {
        temp = first;
        for(i=1;i<pos-1;i++)
            temp = temp->next;
        if(temp->next == last)
            deletionFromEnd();
        else
        {
            tempp = temp->next;
            temp->next = tempp->next;
            printf("%d IS GOING TO BE DELETED\n",tempp->data);
            free(tempp);
        }
    }

}
void display()
{
    struct SLL *temp;
    if(first == NULL)
        printf("empty list\n");
    else
    {
        temp = first;
        while(temp != NULL)
        {
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("null\n");
    }
}

void search(int key)
{
    struct SLL *temp;
    int flag = 0;
    if(first == NULL)
        printf("EMPTY LIST!\n");
    else
    {
        temp = first;
        while(temp != NULL)
        {
            if(temp->data == key)
            {
                printf("Element Found!\n");
                flag = 1;
            }
            temp = temp->next;
        }
        if(flag == 0)
            printf("SEARCH UNSUCCESSFUL!\n");
    }
}
int couunt()
{
    struct SLL *temp;
    int count = 0;
    if(first == NULL)
        return 0;
    else
    {
        temp = first;
        while(temp != NULL)
        {
            count++;
            temp = temp->next;
        }
    }
    return count;
}


int main()
{
    int choice, element, pos;
    // first = last = NULL;

    while(1)
    {
        printf("\n1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Display List\n");
        printf("8. Search Element\n");
        printf("9. count elements\n");
        printf("10. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter element to insert at beginning: ");
                scanf("%d", &element);
                insertAtBeg(element);
                break;
            case 2:
                printf("Enter element to insert at end: ");
                scanf("%d", &element);
                insertAtEnd(element);

                break;

            case 3:
                printf("Enter element to insert and position: ");
                scanf("%d %d", &element, &pos);
                insertatpos(element, pos);
                break;    
            case 4:
                deletionFromBeg();
                break;
            case 5:
                deletionFromEnd();
                break;
            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                deletionFromPosition(pos);
                break;
            case 7:
                display();
                break;
            case 8:
                printf("Enter element to search: ");
                scanf("%d", &element);
                search(element);
                break;
            case 9:
                printf("Number of elements in the list: %d\n", couunt());
                break;
            case 10:
                printf("Exiting.\n");
                exit(0);
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}