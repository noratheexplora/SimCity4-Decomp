//@@block 00774FC0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct E5Text { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void GetText(void* s); };
struct E5Win { V16 V16 V1 V1 V1 virtual E5Win* GetChild(unsigned); V1 virtual void Query(unsigned, unsigned, void*); V16 V4 V4 V4 V1 V1 virtual void Enable(int, bool); };
struct E5Src { V1 V1 V1 virtual E5Win* GetWin(); };
extern void* g_a80810[];
struct E5Str { void** vt; char* b; char* e; char* c; int x; unsigned size() const { return e - b; } };
struct E5Proc { char p0[0x10]; E5Src* src; bool ValidateText(); };
__forceinline bool E5NotBlank(const E5Str& s)
{
    bool res = false;
    unsigned n = s.size();
    for (unsigned i = 0; i < n; ++i) {
        if ((unsigned char)s.b[i] > 0x20) { res = true; break; }
    }
    return res;
}
#pragma code_seg(".text$00774FC0")
bool E5Proc::ValidateText()
{
    E5Src* sp = src;
    if (sp)
    {
        E5Win* w = sp->GetWin();
        E5Text* p = 0;
        w->Query(0x8a243f1f, 0x231a1c57, &p);
        if (p)
        {
            E5Win* c = w->GetChild(0xca243e0c);
            E5Str s;
            s.b = 0;
            s.e = 0;
            s.c = 0;
            char* m = (char*)operator new(8);
            s.b = m;
            s.e = m;
            s.c = m + 8;
            *m = 0;
            s.vt = g_a80810;
            s.x = 0;
            p->GetText(&s);
            bool res = E5NotBlank(s);
            c->Enable(2, res);
            s.vt = g_a80810;
            if (s.b)
            {
                operator delete(s.b);
            }
            if (p)
            {
                p->Release();
            }
            return res;
        }
    }
    return true;
}
#pragma code_seg()
