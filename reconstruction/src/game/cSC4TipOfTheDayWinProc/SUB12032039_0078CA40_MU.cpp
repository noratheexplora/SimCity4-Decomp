//@@block 0078CA40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl Del78_0078CA40(void* p);
struct Key78_0078CA40 { unsigned a, b, c; };
struct StrBody78_0078CA40 { char* b; char* e; char* cap; int x; };
struct Str78_0078CA40 {
    virtual void v0_0078CA40();
    StrBody78_0078CA40 body;
    Str78_0078CA40();
    __forceinline ~Str78_0078CA40() { if (body.b) Del78_0078CA40(body.b); }
};
struct Url78_0078CA40 : Str78_0078CA40 { Key78_0078CA40 key; Url78_0078CA40(const Key78_0078CA40* k, int f); };
struct Res78_0078CA40 { V1 V1 virtual void Release(); V4 virtual void* Props(); };
struct RM78_0078CA40 { V1 V1 V1 virtual bool Get(const Key78_0078CA40* k, unsigned iid, Res78_0078CA40** out, int a, int b); };
struct View78_0078CA40 { V16 V4 V1 V1 virtual void Show(StrBody78_0078CA40* a, Str78_0078CA40* b); };
extern RM78_0078CA40* g_b43ca8_0078CA40;
bool __cdecl GetPropertyValue78_0078CA40(void* props, unsigned id, Key78_0078CA40* out);
void __cdecl Sprintf78_0078CA40(Str78_0078CA40* s, const char* fmt, ...);
struct Tip78_0078CA40 { char pad[0x1c]; View78_0078CA40* view; void GoToNextTip(const Key78_0078CA40* p); };
#pragma code_seg(".text$0078CA40")
void Tip78_0078CA40::GoToNextTip(const Key78_0078CA40* p)
{
    RM78_0078CA40* c_43 = g_b43ca8_0078CA40;
    if (c_43 != 0 && view != 0)
    {
        Res78_0078CA40* res = 0;
        if (c_43->Get(p, 0xa52160f5, &res, 0, 0))
        {
            void* props = res->Props();
            Key78_0078CA40 k;
            k.a = 0;
            k.b = 0;
            k.c = 0;
            if (GetPropertyValue78_0078CA40(props, 0x6a3e9d02, &k))
            {
                Url78_0078CA40 s1(&k, 1);
                Str78_0078CA40 s2;
                Sprintf78_0078CA40(&s2, "sc4://0x%08x_0x%08x_0x%08x.html", p->a, p->b, p->c);
                view->Show(&s1.body, &s2);
            }
        }
        if (res)
        {
            res->Release();
        }
    }
}
#pragma code_seg()
// submitted: wave21-b; model claude-opus-5-5
