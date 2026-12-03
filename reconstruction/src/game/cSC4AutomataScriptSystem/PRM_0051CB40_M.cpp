//@@block 0051CB40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" bool FUN_0090cf63(void*);
struct Lua5 { V4 V4 V1 V1 V1 virtual void Pop(int n); };
struct VecI5 { int* b; int* e; int* c; };
extern "C" char __cdecl GetField5(Lua5* L, const char* name, void* key);
extern "C" char __cdecl ReadArr5(Lua5* L, VecI5* v, int idx);
struct Res5 { char p[0x34]; unsigned f34; };
struct Sys5 { char p[0x18]; Lua5* L; char ImportCalendarField(void* name, Res5* r); };
#pragma code_seg(".text$0051CB40")
char Sys5::ImportCalendarField(void* name, Res5* r)
{
    Lua5* c_86 = L;
    if (GetField5(c_86, "calendar", name))
    {
        r->f34 = 0;
        VecI5 v;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        {
            unsigned a_12 = -1;
            ReadArr5(L, &v, a_12);
        }
        for (int* p = v.b; p != v.e; ++p)
        {
            r->f34 |= 1 << *p;
        }
        L->Pop(1);
        if (v.b != 0)
        {
            FUN_0090cf63(v.b);
        }
    }
    else
    {
        r->f34 = (unsigned)-1;
    }
    return 1;
}
#pragma code_seg()
