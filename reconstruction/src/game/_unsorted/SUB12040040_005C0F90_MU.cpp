//@@block 005C0F90
#include <string>
struct Pipe_005C0F90;
struct __declspec(novtable) ZIS_005C0F90_005C0F90 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5_005C0F90(); virtual void v6_005C0F90();
    virtual void v7_005C0F90(); virtual void v8_005C0F90(); virtual void v9_005C0F90(); virtual void v10_005C0F90();
    virtual void v11_005C0F90(); virtual void v12_005C0F90(); virtual void v13_005C0F90();
    virtual void Copy(const Pipe_005C0F90&);
};
class ZRS_005C0F90_005C0F90 : public ZIS_005C0F90_005C0F90, public std::string {
public:
    ZRS_005C0F90_005C0F90() : std::string(std::allocator<char>()), refCount(0) {}
    virtual ~ZRS_005C0F90_005C0F90() {}
    unsigned refCount;
};
struct Ctl_005C0F90 { bool m0; char p0[0xb]; bool m0c; char p1[0xb]; void* h18; void* h1c; };
struct Pipe_005C0F90 {
    char p0[0x14]; unsigned m14; unsigned m18; char p1[0xc]; Ctl_005C0F90* m28;
    void Pump();
};
extern "C" {
__declspec(dllimport) void* __stdcall FindFirstChangeNotificationA_005C0F90(const char*, int, unsigned long);
__declspec(dllimport) void* __stdcall CreateEventA_005C0F90(void*, int, int, const char*);
__declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects_005C0F90(unsigned long, void* const*, int, unsigned long);
__declspec(dllimport) int __stdcall FindNextChangeNotification_005C0F90(void*);
__declspec(dllimport) int __stdcall FindCloseChangeNotification_005C0F90(void*);
__declspec(dllimport) int __stdcall CloseHandle_005C0F90(void*);
}
#pragma code_seg(".text$005C0F90")
int __stdcall RunPipe_005C0F90(Pipe_005C0F90* p)
{
    unsigned fl = p->m18;
    bool once = (fl & 2) != 0;
    int subtree = fl & 1;
    unsigned mode = p->m14;
    int result = -1;
    ZRS_005C0F90_005C0F90 path;
    Ctl_005C0F90* c = p->m28;
    unsigned filter = 0;
    if (mode & 1)
        filter = 1;
    if (mode & 2)
        filter |= 2;
    if (mode & 4)
        filter |= 4;
    if (mode & 8)
        filter |= 8;
    if (mode & 0x10)
        filter |= 0x10;
    if (mode & 0x20)
        filter |= 0x100;
    ((ZIS_005C0F90_005C0F90&)path).Copy(*p);
    if (mode && !path.empty())
    {
        c->h18 = FindFirstChangeNotificationA_005C0F90(path.c_str(), subtree, filter);
        if (c->h18 != (void*)-1)
        {
            if (!c->m0c)
            {
                if (!c->h1c)
                    c->h1c = CreateEventA_005C0F90(0, 1, 0, 0);
                if (WaitForMultipleObjects_005C0F90(2, &c->h18, 0, (unsigned long)-1) == 0)
                {
                    p->Pump();
                    if (!once && !c->m0c)
                    {
                        do
                        {
                            if (!FindNextChangeNotification_005C0F90(c->h18))
                                break;
                            if (WaitForMultipleObjects_005C0F90(2, &c->h18, 0, (unsigned long)-1) != 0)
                                break;
                            p->Pump();
                        } while (!c->m0c);
                    }
                }
            }
            if (c->h18)
            {
                FindCloseChangeNotification_005C0F90(c->h18);
                c->h18 = 0;
            }
            if (c->h1c)
            {
                CloseHandle_005C0F90(c->h1c);
                c->h1c = 0;
            }
            result = 0;
        }
    }
    c->m0 = false;
    return result;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
