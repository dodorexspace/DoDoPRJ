#pragma once


struct USER_INFO
{
    char* pcName;
    char* pcAddress;
    char* pcTeacherName;
    int     nAge;
    int     nScore;
};

USER_INFO* create_user_info(const char* pInName, const char* pInAddress, const char* pInTeacherName, int nInAge, int nInScore);
bool delete_user_info(USER_INFO* pInfo);


bool create_user_info_manager();
bool add_user_info_to_manager(USER_INFO* pUserInfo);
bool delete_user_info_manager();
void print_user_info_manager();

