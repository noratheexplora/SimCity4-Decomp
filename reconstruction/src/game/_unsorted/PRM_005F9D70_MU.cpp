//@@block 005F9D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
extern void* DAT_00a80810_005F9D70[];
extern char* DAT_00b0a9c4_005F9D70;
struct IStr_005F9D70 { V4 V1 V1 virtual char* f6(); virtual int f7(); V4 V4 V1 virtual void f17(const char*, int); };
struct Str_005F9D70 { void** volatile v; char* b; char* e; char* c; long f; void FUN_0040ae00(IStr_005F9D70*); };
struct IM_005F9D70 {
    virtual long __stdcall q0_005F9D70(); virtual unsigned long __stdcall a1_005F9D70(); virtual unsigned long __stdcall Release();
    virtual void __stdcall s3_005F9D70(); virtual void __stdcall s4_005F9D70(); virtual void __stdcall Free(void*);
};
extern "C" __declspec(dllimport) long __stdcall SHGetSpecialFolderLocation_005F9D70(void*, int, void**);
extern "C" __declspec(dllimport) int __stdcall SHGetPathFromIDListA_005F9D70(void*, char*);
extern "C" __declspec(dllimport) long __stdcall SHGetMalloc_005F9D70(IM_005F9D70**);
void FUN_00602230_005F9D70(IStr_005F9D70*);
void FUN_00911358_005F9D70(const char*, int, int, IStr_005F9D70*);
char FUN_0091b6ca_005F9D70(Str_005F9D70*);
char FUN_0091b738_005F9D70(Str_005F9D70*);
void FUN_0090cf63_005F9D70(void*);
#pragma code_seg(".text$005F9D70")
void SC4GetUserDataDirectory_005F9D70(IStr_005F9D70* s, char create)
{
    char *b;
    int a_135;
    IStr_005F9D70* c_240 = s;
    FUN_00602230_005F9D70(c_240);
    {
        void *pidl;
        {
            void **a_61;
            {
                IM_005F9D70* m = 0;
                pidl = 0;
                a_61 = &pidl;
                if (SHGetSpecialFolderLocation_005F9D70(0, 5, a_61) == 0)
                {
                    {
                        char buf[260];
                        if (SHGetPathFromIDListA_005F9D70(pidl, buf))
                        {
                            if (buf[0])
                            {
                                {
                                    int a_93 = -1;
                                    {
                                        a_135 = strlen(buf);
                                        FUN_00911358_005F9D70(buf, a_135, a_93, c_240);
                                    }
                                }
                                if ((c_240->f6())[c_240->f7() - 1] != '\\')
                                {
                                    c_240->f17("\\", 1);
                                }
                            }
                        }
                    }
                    IM_005F9D70** a_287 = &m;
                    if (SHGetMalloc_005F9D70(a_287) == 0)
                    {
                        m->Free(pidl);
                        m->Release();
                    }
                }
            }
        }
    }
    IStr_005F9D70* c_154 = c_240;
    if (c_154->f7())
    {
        char miss;
        {
            {
                const char* c_47 = DAT_00b0a9c4_005F9D70;
                int a_73 = strlen(c_47);
                c_154->f17(c_47, a_73);
            }
        }
        c_154->f17("\\", 1);
        if (create != 0)
        {
            {
                Str_005F9D70 t;
                t.FUN_0040ae00(c_154);
                {
                    Str_005F9D70* a_93 = &t;
                    miss = !FUN_0091b6ca_005F9D70(a_93);
                }
                b = t.b;
                t.v = DAT_00a80810_005F9D70;
            }
            if (b)
            {
                FUN_0090cf63_005F9D70(b);
            }
            if (miss)
            {
                {
                    Str_005F9D70 u;
                    u.FUN_0040ae00(c_154);
                    {
                        Str_005F9D70* a_67 = (&u);
                        miss = !FUN_0091b738_005F9D70(a_67);
                    }
                    u.v = DAT_00a80810_005F9D70;
                    b = u.b;
                }
                if (!(b == 0))
                {
                    FUN_0090cf63_005F9D70(b);
                }
                if (0 != miss)
                {
                    FUN_00602230_005F9D70(c_154);
                }
            }
        }
    }
}
#pragma code_seg()
