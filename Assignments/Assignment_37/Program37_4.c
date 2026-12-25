#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: SecMaximum
//  Description  : program which returns second maximum number from singly linear linked list
//  Input        : Integer
//  Output       : Integer
//  Date         : 24/12/2026
//  Author       : Abhijit Ganesh Kakade
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE First, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = iNo;
    newn -> Next = NULL;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
    {
        newn -> Next = *First;
        *First = newn;
    }
}

int SecMaximum(PNODE First)
{
    PNODE temp = NULL;
    int iMax1 = 0, iMax2 = 0;

    temp = First;
    while (temp != NULL)
    {
        if (temp -> Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = temp -> Data;
        }
        else if((temp -> Data > iMax2) && (temp -> Data != iMax1))
        {
            iMax2 = temp -> Data;
        }
        temp = temp -> Next;       
    }
    return iMax2;
}

int main()
{
    PNODE Head = NULL;
    int iRet = 0, iLength = 0, iCnt = 0, iValue = 0;

    printf("Enter The Number of Nodes : \n");
    scanf("%d",&iLength);

    if (iLength <= 0)                           //Filter
    {
        printf("Invalid Input\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements of Node : \n");
    for (iCnt = 1; iCnt <= iLength; iCnt++)
    {
        printf("Enter Element %d\n",iCnt);
        scanf("%d", &iValue);
        InsertFirst(&Head, iValue);
    }

    iRet = SecMaximum(Head);

    printf("Second Largest Numbers is : %d\n",iRet);

    return EXIT_SUCCESS;
}