#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DisplayPrime
//  Description  : program which displays all Prime Numbers from singly linear linked list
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

int DisplayPrime(PNODE First)
{
    PNODE temp = NULL;
    int iResult = 0, iCnt = 0;
    BOOL bFlag = FALSE;

    temp = First;
    printf("Prime Numbers are :\n");
    while (temp != NULL)
    {
        if(temp -> Data > 1)
        {
            bFlag =TRUE;

            for (iCnt = 2; iCnt <= (temp -> Data / 2); iCnt++)
            {
                if (temp -> Data % iCnt == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
            
            if (bFlag == TRUE)
            {
                printf("%d\t",temp -> Data);
                iResult++;
            }
        }
        temp = temp -> Next;  
    }
    printf("\n");
    return iResult;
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

    iRet = DisplayPrime(Head);

    printf("Number of Prime Nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}