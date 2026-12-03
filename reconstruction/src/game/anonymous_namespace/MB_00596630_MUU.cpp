//@@block 00596630
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct I9Item_00596630_00596630 { void* vt; const char* b; const char* e; const char* c; int x; };
struct I9Vec_00596630_00596630 { I9Item_00596630_00596630* b; I9Item_00596630_00596630* e; I9Item_00596630_00596630* c; };
struct I9Props_00596630_00596630 {
    V4 V4 V1
    virtual void SetBool(int, bool); virtual void SetInt(int, int); virtual void SetFloat(int, float);
    virtual int FindBool(const char*); virtual int FindInt(const char*); virtual int FindFloat(const char*);
};
struct I9Obj_00596630_00596630 { char p0[0xa8]; I9Props_00596630_00596630* props; };
struct cParseError986_00596630_00596630 { char d[0x1c]; };
cParseError986_00596630_00596630* __cdecl I9MakeError_00596630_00596630(cParseError986_00596630_00596630*, const char*);
__declspec(noreturn) void __stdcall I9Throw_00596630_00596630(void*, void*);
extern char g_b024f4_00596630_00596630[];
bool __cdecl I9ParseBool_00596630_00596630(const I9Item_00596630_00596630*);
int __cdecl I9ParseInt_00596630_00596630(const I9Item_00596630_00596630*);
float __cdecl I9ParseFloat_00596630_00596630(const I9Item_00596630_00596630*);
#pragma code_seg(".text$00596630")
void __stdcall I9Set_00596630_00596630(I9Vec_00596630_00596630* a, I9Obj_00596630_00596630* o)
{
    if (a->e - a->b != 3)
    {
        cParseError986_00596630_00596630 e;
        I9MakeError_00596630_00596630(&e, "Wrong number of arguments");
        I9Throw_00596630_00596630(&e, g_b024f4_00596630_00596630);
    }
    I9Item_00596630_00596630* it = a->b;
    const char* name = it[1].b;
    I9Item_00596630_00596630* val = &it[2];
    int i = o->props->FindBool(name);
    if (i >= 0)
    {
        I9Props_00596630_00596630* p = o->props;
        p->SetBool(i, I9ParseBool_00596630_00596630(val));
        return;
    }
    i = o->props->FindInt(name);
    if (i >= 0)
    {
        I9Props_00596630_00596630* p = o->props;
        p->SetInt(i, I9ParseInt_00596630_00596630(val));
        return;
    }
    i = o->props->FindFloat(name);
    if (i >= 0)
    {
        I9Props_00596630_00596630* p = o->props;
        p->SetFloat(i, I9ParseFloat_00596630_00596630(val));
        return;
    }
    {
        cParseError986_00596630_00596630 e2;
        I9MakeError_00596630_00596630(&e2, "Unknown render property");
        I9Throw_00596630_00596630(&e2, g_b024f4_00596630_00596630);
    }
}
#pragma code_seg()
