// Winsock forwarding stubs (ws2_32 imports called through a local stdcall wrapper)
extern "C" __declspec(dllimport) unsigned long __stdcall inet_addr(const char *cp);
extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short ver, void *data);
extern "C" __declspec(dllimport) int __stdcall closesocket(unsigned int s);
extern "C" __declspec(dllimport) int __stdcall __WSAFDIsSet(unsigned int s, void *set);
extern "C" __declspec(dllimport) int __stdcall shutdown(unsigned int s, int how);
extern "C" __declspec(dllimport) int __stdcall listen(unsigned int s, int backlog);

#pragma code_seg(".text$00823F00")
unsigned long __stdcall SKT_inet_addr_00823F00(const char *cp)
{
    return inet_addr(cp);
}
#pragma code_seg()

#pragma code_seg(".text$00823F06")
int __stdcall SKT_WSAStartup_00823F06(unsigned short ver, void *data)
{
    return WSAStartup(ver, data);
}
#pragma code_seg()

#pragma code_seg(".text$00823F12")
int __stdcall SKT_closesocket_00823F12(unsigned int s)
{
    return closesocket(s);
}
#pragma code_seg()

#pragma code_seg(".text$00823F1E")
int __stdcall SKT_WSAFDIsSet_00823F1E(unsigned int s, void *set)
{
    return __WSAFDIsSet(s, set);
}
#pragma code_seg()

#pragma code_seg(".text$00823F30")
int __stdcall SKT_shutdown_00823F30(unsigned int s, int how)
{
    return shutdown(s, how);
}
#pragma code_seg()

#pragma code_seg(".text$00823F66")
int __stdcall SKT_listen_00823F66(unsigned int s, int backlog)
{
    return listen(s, backlog);
}
#pragma code_seg()
