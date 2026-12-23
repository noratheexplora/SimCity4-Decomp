#include <windows.h>
#include <string.h>

void *__cdecl RZSTLAlloc(unsigned int n);
void __cdecl RZSTLFree(void *p);

struct FwdTag_0040EBC0 {};
// game std::string storage (begin, end, end of storage), RZSTL allocator
struct Str_0040EBC0 {
    char *b; char *e; char *eos;
    void Assign_0044D3A0(const char *first, const char *last);
    Str_0040EBC0 &Append(const char *first, const char *last, const FwdTag_0040EBC0 &);
};

extern const char DAT_00a85ad8[];   // "\\"
extern const char DAT_00ac4c5c[];
extern const char DAT_00ac4c50[];
extern const char DAT_00a80bf0[];
extern const char DAT_00a867c8[];
extern const char DAT_00ac4c48[];
extern const char DAT_00ac4c40[];

#pragma code_seg(".text$00888820")
bool d17FindVer(char *name)
{
    const char *files[4];
    const char *dirs[3];
    char sysdir[0x104];
    WIN32_FIND_DATAA fd;
    VS_FIXEDFILEINFO *info;
    UINT infoLen;
    FwdTag_0040EBC0 tag;
    dirs[0] = DAT_00a85ad8;
    dirs[1] = DAT_00ac4c5c;
    dirs[2] = DAT_00ac4c50;
    files[0] = DAT_00a80bf0;
    files[1] = DAT_00a867c8;
    files[2] = DAT_00ac4c48;
    files[3] = DAT_00ac4c40;
    GetSystemDirectoryA(sysdir, 0x104);
    Str_0040EBC0 path;
    char *p = (char *)RZSTLAlloc(8);
    path.b = p;
    path.e = p;
    path.eos = p + 8;
    *p = 0;
    char *fileName;
    for (int i = 0; i < 3; i++)
    {
        const char *dir = dirs[i];
        for (int j = 0; j < 4; j++)
        {
            path.Assign_0044D3A0(sysdir, sysdir + strlen(sysdir));
            path.Append(dir, dir + strlen(dir), tag);
            path.Append(name, name + strlen(name), tag);
            const char *file = files[j];
            path.Append(file, file + strlen(file), tag);
            fileName = path.b;
            if (FindFirstFileA(fileName, &fd) != INVALID_HANDLE_VALUE)
            {
                DWORD size = GetFileVersionInfoSizeA(fileName, 0);
                char *buf = size ? (char *)RZSTLAlloc(size) : 0;
                if (size > 0)
                    memset(buf, 0, size);
                if (GetFileVersionInfoA(name, 0, size, buf) &&
                    VerQueryValueA(buf, (LPSTR)DAT_00a85ad8, (LPVOID *)&info, &infoLen))
                {
                    *(DWORD *)(name + 0x404) = info->dwFileVersionMS;
                    *(DWORD *)(name + 0x400) = info->dwFileVersionLS;
                    if (buf)
                        RZSTLFree(buf);
                    if (fileName)
                        RZSTLFree(fileName);
                    return true;
                }
                if (buf)
                    RZSTLFree(buf);
                goto fail;
            }
        }
    }
fail:
    if (fileName)
        RZSTLFree(fileName);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00888820
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00888820
