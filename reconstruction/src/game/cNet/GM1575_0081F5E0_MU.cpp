//@@block 0081F5E0
extern "C" int __stdcall WSAStartup_0081F5E0(unsigned short ver, void *data);
struct cNet_0081F5E0 {
    char pad[0x20]; char b20; char p21[3]; int f24; struct WD_0081F5E0 { unsigned short wVersion; unsigned short wHigh; char rest[0x18c]; } wsa; unsigned short v1b8, v1ba;
    bool Startup();
};
#pragma code_seg(".text$0081F5E0")
bool cNet_0081F5E0::Startup()
{
    if (!b20) {
        f24 = 0;
        v1b8 = 2;
        v1ba = 0;
        b20 = 1;
        f24 = WSAStartup_0081F5E0(2, &wsa);
        if (f24 != 0 && v1b8 >= 2) {
            v1b8 = 1;
            v1ba = 1;
            f24 = WSAStartup_0081F5E0(2, &wsa);
            if (f24 != 0)
                return false;
        }
        v1b8 = (unsigned char)wsa.wVersion;
        v1ba = (unsigned char)(wsa.wVersion >> 8);
    }
    return true;
}
#pragma code_seg()







