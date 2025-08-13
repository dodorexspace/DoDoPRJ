#include "dodo_sort.h"

void dodo_swap(char* pA, char* pB)
{
    if (*pA > *pB)
    {
        char temp;
        temp = *pA;
        *pA = *pB;
        *pB = temp;
    }
}


void dodo_sort(char* pcD, int size)
{
    for (int j = 0; j < size - 1; j++)
        for (int i = 0; i < size - 1; i++)
        {
            dodo_swap(pcD + i, pcD + 1 + i); // pA = pcD +i; pB = pcD + 1 + i;
        }

}