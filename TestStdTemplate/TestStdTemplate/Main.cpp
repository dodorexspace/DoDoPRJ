// TestStdTemplate.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <list>
#include <queue>
#include <stack>
#include <stdlib.h>
#include "dodo_sort.h"
#include "user_info.h"

using namespace std;

struct MY_INFO
{
    int i;
};


int work_v(int vOut, int in1, int in2)   // call by value -> all most progarm use; big data X, return X,
{
    int mul = in1 * in2;

    vOut = mul;  // fail to return Out;

    return 0; 
}

int work_p(int* pOut, int in1, int in2)
{
    int mul = in1 * in2;

    *pOut = mul; // successs to return Out; 



    return 0;
}

int work_r(int& rOut, int in1, int in2)
{
    int mul = in1 * in2;

    rOut = mul;


    return 0;
}


int main()
{
    char acA[20] = { 3, 7, 4, -6, 7, 8, 11, 22, -22, 34,
                    65, -12, 56 , -34, 23, 1, -2, 3, -56, 32 };

    char acB[20] = { 3, 7, 4, -6, 7, 8, 11, 22, -22, 34,
                    65, -12, 56 , -34, 23, 1, -2, 3, -56, 32 };


    char acC[20] = { 3, 7, 4, -6, 7, 8, 11, 22, -22, 34,
                    65, -12, 56 , -34, 23, 1, -2, 3, -56, 32 };

    char acD[20] = { 3, 7, 4, -6, 7, 8, 11, 22, -22, 34,
                    65, -12, 56 , -34, 23, 1, -2, 3, -56, 32 };


    dodo_sort(acA, 20);
    dodo_sort(acB, 20);
    dodo_sort(acC, 20);
    //dodo_sort(acD,4, 20);   // pcD = acD; size = 20;

    ////////////////////////////

    
    //int d = 1;

    //int  vD=  2;
    //int* pD = &d;   // (*p)  = d
    //int& rD = d;    // r   = d

    //rD = vD;


    int vA;
    int vB;
    int vC;

    int* pD;
    int& rE = vA;

    int vOut;


    int select;  // from getcach(), from window button,
    select = 1;

    switch (select)
    {
    case 1: pD = &vA; break;
    case 2: pD = &vB; break;
    case 3: pD = &vC; break;
    default: pD = NULL;
    }

    if (pD != NULL )
    {
        vOut = *pD * *pD;
    }


    pD = &vA;
    *pD = 1;

    pD = &vB;
    *pD = 2;





    ///////////////////////////////////////////////////////////////////////
    // create manage
    if (create_user_info_manager() == false)
    {
        cout << "CREATE USER INFO MANNGER FAIL\n ";
        return 0;
    }

	// OH MY GOD! do know anything !!!!!!!!!!!!!!!!!!!!!!! byte!!!~!!!
    //////////////////////////////////////////////////////////////////////
    // initialize
    USER_INFO* pYoungHeeInfo = create_user_info("NUCLEAR BOMB", "NORTH korea", "KIM JUNG UN" , 20, 90);
    add_user_info_to_manager(pYoungHeeInfo);

    USER_INFO* pChulSuInfo = create_user_info("Make South Great Again", "SOUTH korea", "YUN SUCK YUL-SUCK!", 30, 90);
    add_user_info_to_manager(pChulSuInfo);

    USER_INFO* pDongSeonInfo = create_user_info("Weapons", "NORTH korea", "KIM JUNG UN", 40, 90);
    add_user_info_to_manager(pDongSeonInfo);

    USER_INFO* pDoDoInfo = create_user_info("missile", "NORTH korea", "KIM JUNG UN", 50, 90);
    add_user_info_to_manager(pDoDoInfo);

    USER_INFO* pHAInfo = create_user_info("LEE SUL JUU", "NORTH korea", "KIM JUNG UN", 60, 90);
    add_user_info_to_manager(pHAInfo);

    USER_INFO* pIlSuenInfo = create_user_info("EVERY CITIZEN", "NORTH korea", "KIM JUNG UN", 70, 90);
    add_user_info_to_manager(pIlSuenInfo);


    ////////////////////////////////////////////////////
    //use
    print_user_info_manager();



    ////////////////////////////////////////////////////
    // delete manager
    if (delete_user_info_manager() == false)
    {
        cout << "CREATE USER INFO MANNGER FAIL\n ";
        return 0;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file


