//@@block 005F89F0
extern "C" __declspec(dllimport) long __stdcall SHGetSpecialFolderLocation(void *, int, void **);
extern "C" __declspec(dllimport) int __stdcall SHGetPathFromIDListA(void *, char *);
struct IM5F { virtual long __stdcall q(); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release(); virtual void *__stdcall Alloc(unsigned); virtual void *__stdcall Realloc(void *, unsigned); virtual void __stdcall Free(void *); };
extern "C" __declspec(dllimport) long __stdcall SHGetMalloc(IM5F **);
struct S5F { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void Assign(const char *); virtual void a5(); virtual const char *Data(); virtual int Len();
    virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void Append(const char *, int); };
void __cdecl FUN_00602230(S5F *);
#pragma code_seg(".text$005F89F0")
void __cdecl FUN_005f89f0(S5F *s)
{
    IM5F *m;
    void *pidl;
    char buf[260];
    FUN_00602230(s);
    m = 0;
    pidl = 0;
    if (SHGetSpecialFolderLocation(0, 0x10, &pidl) == 0) {
        if (SHGetPathFromIDListA(pidl, buf) && buf[0]) {
            s->Assign(buf);
            if (s->Data()[s->Len() - 1] != '\\')
                s->Append("\\", 1);
        }
        if (SHGetMalloc(&m) == 0) {
            m->Free(pidl);
            m->Release();
        }
    }
}
#pragma code_seg()
