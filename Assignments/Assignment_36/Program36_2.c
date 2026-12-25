#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: SearchLastOcc
//  Description  : program which searches last occurance of particular element from a singly linear linked list
//  Input        : Integer
//  Output       : Integer
//  Date         : 21/12/2026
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

int SearchLastOcc(PNODE First, int iNo)
{
    int iPos = 0, iCnt = 1;

    while (First != NULL)
    {
        if(First->Data == iNo)                          //if "if" statement contains only single line logic then no need of { } bracket
            iPos = iCnt;
            
        iCnt++;
        First = First -> Next;  
    }
    return iPos;
}

int main()
{
    PNODE Head = NULL;
    int iRet = 0, iLength = 0, iCnt = 0, iValue = 0, iNum = 0;

    printf("Enter The Number of Nodes : \n");
    scanf("%d",&iLength);

    if (iLength <= 0)                           //Filter
    {
        printf("Invalid Input");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements of Node : \n");
    for (iCnt = 1; iCnt <= iLength; iCnt++)
    {
        printf("Enter Element %d\n",iCnt);
        scanf("%d", &iValue);
        InsertFirst(&Head, iValue);
    }

    printf("Enter the Target Number : \n");
    scanf("%d",&iNum);

    iRet = SearchLastOcc(Head, iNum);

    if (iRet == 0)                                   //if "if" statement contains only single line logic then no need of { } bracket
        printf("Target Number Not Found in LinkedList\n");
    else                                             //if "else" statement contains only single line logic then no need of { } bracket
        printf("Last Occurrence is At : %d\n",iRet);

    return EXIT_SUCCESS;
}