extern "C" __declspec(dllimport) int __stdcall WSAGetLastError(void);
extern "C" __declspec(dllimport) int __stdcall WSACleanup(void);

#pragma code_seg(".text$00823EFA")
int __stdcall SKT_WSAGetLastError_00823EFA()
{
    return WSAGetLastError();
}
#pragma code_seg()

#pragma code_seg(".text$00823F0C")
int __stdcall SKT_WSACleanup_00823F0C()
{
    return WSACleanup();
}
#pragma code_seg()
