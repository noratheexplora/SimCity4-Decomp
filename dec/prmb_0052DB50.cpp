//@@block 0052DB50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __stdcall FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void*);
extern unsigned char DAT_00a80810;
struct S_Tag { };
struct S_Str {
    char* b; char* e; char* c;
    __forceinline S_Str() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; }
    void assign(char* f, char* l, S_Tag* t);
};
struct S_RZraw { void* vt; S_Str s; int f10; };
struct S_RZ {
    void* vt; S_Str s; int f10;
    __forceinline S_RZ() : s() { vt = &DAT_00a80810; f10 = 0; }
    __forceinline ~S_RZ() { vt = &DAT_00a80810; if (s.b) FUN_0090cf63(s.b); }
};
struct S_Var { int d[5]; S_Var(S_RZ* s); ~S_Var(); };
struct S_Thing { V16 virtual S_RZraw* GetName(S_RZraw* out); };
struct S_Src { V4 V4 virtual int G8(int); V4 V4 V1 virtual S_Thing* G18(int); };
struct S_Out { V4 V1 V1 V1 virtual void Set(int, const S_Var&); };
#pragma code_seg(".text$0052DB50")
bool sGetTargetName(int a1, int a2, S_Out* out, S_Src* src)
{
    S_Thing* volatile t = src->G18(src->G8(a1));
    S_RZ s;
    if (t)
    {
        S_RZraw tmp;
        S_RZraw* r = t->GetName(&tmp);
        S_Str* p = r ? &r->s : 0;
        if (p != &s.s)
        {
            S_Tag tag;
            s.s.assign(p->b, p->e, &tag);
        }
        tmp.vt = &DAT_00a80810;
        if (tmp.s.b)
        {
            FUN_0090cf63(tmp.s.b);
        }
    }
    out->Set(1, S_Var(&s));
    return true;
}
#pragma code_seg()
