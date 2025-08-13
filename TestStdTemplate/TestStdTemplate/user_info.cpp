#include "user_info.h"
#include <stdlib.h>
#include <cstring>
#include <iostream>
using namespace std;


USER_INFO* create_user_info(const char* pInName, const char* pInAddress, const char* pInTeacherName, int nInAge, int nInScore)
{

	USER_INFO* pInfo = (USER_INFO*)malloc(sizeof(USER_INFO));
	if (pInfo == nullptr) return nullptr;

	char* pName = (char*)malloc(strlen(pInName) + 1);
	char* pAddress = (char*)malloc(strlen(pInAddress) + 1);
	char* pTeacherName = (char*)malloc(strlen(pInTeacherName) + 1);

	if (pName == nullptr) return nullptr;
	if (pAddress == nullptr) return nullptr;
	if (pTeacherName == nullptr) return nullptr;


	memcpy(pName, pInName, strlen(pInName) + 1);
	memcpy(pAddress, pInAddress, strlen(pInAddress) + 1);
	memcpy(pTeacherName, pInTeacherName, strlen(pInTeacherName) + 1);

	pInfo->pcName = pName;
	pInfo->pcAddress = pAddress;
	pInfo->pcTeacherName = pTeacherName;
	pInfo->nAge = nInAge;
	pInfo->nScore = nInScore;

	return pInfo;
}  

bool delete_user_info(USER_INFO* pInfo)
{
	if (pInfo == NULL) return false;

	free(pInfo->pcName);
	free(pInfo->pcAddress);
	free(pInfo->pcTeacherName);
	//free(pInfo); //need upgrade DODOREX

	return true;
}


USER_INFO* pStaticUserInfoArray= NULL;
int nNumberOfUsers = 0;

bool create_user_info_manager()
{
	if (pStaticUserInfoArray != NULL) return false;
	nNumberOfUsers = 0;

	return true;
}

bool add_user_info_to_manager(USER_INFO* pUserInfo)
{
	// check new userinfo is anyinfo to sameinfo
	for (int i = 0; i < nNumberOfUsers; i++)
	{
		if ((pStaticUserInfoArray+i) == pUserInfo) return false;
	}


	// add
	nNumberOfUsers++;
	USER_INFO* pNewInfoArray = (USER_INFO*)malloc(sizeof(USER_INFO)* nNumberOfUsers);
	if (pNewInfoArray == nullptr) return false;
	//USER_INFO** pNewInfoArray = (USER_INFO**)malloc(sizeof(USER_INFO*) * nNumberOfUsers);

	for (int i = 0; i < nNumberOfUsers-1; i++)
	{
		pNewInfoArray[i] = pStaticUserInfoArray[i];
	}
	pNewInfoArray[nNumberOfUsers - 1] = *pUserInfo;

	free(pUserInfo); //need upgrade DODOREX

	if(pStaticUserInfoArray != NULL) free(pStaticUserInfoArray);
	pStaticUserInfoArray = pNewInfoArray;

	return true;
}

bool delete_user_info_manager()
{
	if (pStaticUserInfoArray != NULL)
	{
		for (int i = 0; i < nNumberOfUsers; i++)
		{
			delete_user_info(pStaticUserInfoArray + i);
		}

		free(pStaticUserInfoArray);
		pStaticUserInfoArray = NULL;
		nNumberOfUsers = 0;
	}

	return true;
}

void print_user_info_manager()
{
	for (int i = 0; i < nNumberOfUsers; i++)
	{
		cout << "NAME: " << pStaticUserInfoArray[i].pcName << "\n";
		cout << "ADDR: " << pStaticUserInfoArray[i].pcAddress << "\n";
		cout << "TNAM: " << pStaticUserInfoArray[i].pcTeacherName << "\n";
		cout << "AGE : " << pStaticUserInfoArray[i].nAge << "\n";
		cout << "SCOR: " << pStaticUserInfoArray[i].nScore << "\n";
		cout << "\n";
	}

}