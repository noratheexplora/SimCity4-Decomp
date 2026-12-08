//@@block 005FA8E0
void* __cdecl FUN_0090cf54_005FA8E0(unsigned int);
void __cdecl FUN_0090cf63_005FA8E0(void*);
struct FS6Str_005FA8E0 { char* start; char* finish; char* eos;
    void FUN_00410f00(const char*);
    void FUN_0040f1b0(unsigned int);
    void FUN_0040ebc0(const char*, const char*, void*); };
struct FS6RZ_005FA8E0 { void* vt; FS6Str_005FA8E0 s; unsigned int rc;
    void FUN_0090f50f(const char*);
    void FUN_00424380(void*); };
struct FS6Tmp_005FA8E0 { void* vt; char* start; char* finish; char* eos; unsigned int rc;
    void FUN_00408480(const char*); };
struct FS6Out_005FA8E0 { virtual void a0_005FA8E0(); virtual void a1_005FA8E0(); virtual void a2(); virtual bool FromChar(const char*, unsigned int); };
struct FS6Mal_005FA8E0 { virtual long __stdcall QI_005FA8E0(void*, void**); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release();
    virtual void* __stdcall Alloc(unsigned int); virtual void* __stdcall Realloc_005FA8E0(void*, unsigned int); virtual void __stdcall Free(void*); };
extern "C" __declspec(dllimport) long __stdcall SHGetSpecialFolderLocation_005FA8E0(void*, int, void**);
extern "C" __declspec(dllimport) int __stdcall SHGetPathFromIDListA_005FA8E0(void*, char*);
extern "C" __declspec(dllimport) long __stdcall SHGetMalloc_005FA8E0(FS6Mal_005FA8E0**);
extern "C" __declspec(dllimport) unsigned int __stdcall GetWindowsDirectoryA_005FA8E0(char*, unsigned int);
extern char DAT_00a80810_005FA8E0[];
#define FS6Fonts "Fonts"
__forceinline const unsigned int& FS6max_005FA8E0(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
#pragma code_seg(".text$005FA8E0")
bool __cdecl FUN_005fa8e0_005FA8E0(FS6Out_005FA8E0* out)
{
    FS6RZ_005FA8E0 s;
    s.s.start = 0;
    char* *ps_finish = &s.s.finish;
    *ps_finish = 0;
    s.s.eos = 0;
    {
        char* p = (char*)FUN_0090cf54_005FA8E0(8);
        s.s.start = p;
        s.s.finish = p;
        s.s.eos = p + 8;
        *p = 0;
    }
    (s.vt) = DAT_00a80810_005FA8E0;
    s.rc = 0;
    FS6Mal_005FA8E0* mal = 0;
    void* pidl = 0;
    char path[260];
    {
        void** a_90 = &pidl;
        if (SHGetSpecialFolderLocation_005FA8E0(0, 0x14, a_90) == 0)
        {
            if (SHGetPathFromIDListA_005FA8E0(pidl, path) && path[0])
            {
                s.FUN_0090f50f(path);
                if (s.s.finish[-1] != '\\')
                {
                    s.s.FUN_00410f00("\\");
                }
            }
            if (SHGetMalloc_005FA8E0(&mal) == 0)
            {
                mal->Free(pidl);
                mal->Release();
            }
        }
    }
    if (s.s.start == s.s.finish)
    {
        char win[0x204];
        unsigned int n = GetWindowsDirectoryA_005FA8E0(win, 0x200);
        if (n > 0 && n <= 0x201)
        {
            FS6Tmp_005FA8E0 t;
            t.FUN_00408480(win);
            void* a_45 = &t;
            s.FUN_00424380(a_45);
            if (t.start)
            {
                FUN_0090cf63_005FA8E0(t.start);
            }
            char c = s.s.finish[-1];
            if (c != '\\' && '/' != c)
            {
                if (s.s.finish + 1 == s.s.eos)
                {
                    unsigned int sz;
                    sz = s.s.finish - s.s.start;
                    unsigned int one = 1;
                    s.s.FUN_0040f1b0(s.s.finish - s.s.start + FS6max_005FA8E0(sz, one));
                }
                s.s.finish[1] = 0;
                *s.s.finish = '\\';
                ++s.s.finish;
            }
            char tag;
            s.s.FUN_0040ebc0(FS6Fonts, FS6Fonts + 5, &tag);
            if (s.s.finish + 1 == s.s.eos)
            {
                unsigned int one = 1;
                unsigned int sz;
                sz = s.s.finish - s.s.start;
                unsigned a_27 = sz + FS6max_005FA8E0(sz, one);
                s.s.FUN_0040f1b0(a_27);
            }
            s.s.finish[1] = 0;
            *s.s.finish = '\\';
            ++s.s.finish;
        }
    }
    if (s.s.start != s.s.finish)
    {
        out->FromChar(s.s.start, s.s.finish - s.s.start);
    }
    bool r = s.s.start != s.s.finish;
    (s.vt) = DAT_00a80810_005FA8E0;
    char* c_53 = s.s.start;
    if (c_53)
    {
        FUN_0090cf63_005FA8E0(c_53);
    }
    return r;
}
#pragma code_seg()
// submitted: ef-a; model claude-opus-5-5
