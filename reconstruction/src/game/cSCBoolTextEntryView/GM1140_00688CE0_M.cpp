//@@block 00688CE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
void *FUN_005e55e0(unsigned);
void FUN_005e5620(void *);
extern void *const vtbl_00a80810[];
struct Str {
    void *const *vt; char *b, *e, *c; int n;
    __forceinline Str() {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54(8);
        c = p + 8; b = p; e = p; *p = 0;
        vt = vtbl_00a80810;
        n = 0;
    }
    __forceinline ~Str() {
        vt = vtbl_00a80810;
        if (b) FUN_0090cf63(b);
    }
};
struct O { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void GetStr(Str *); };
struct Base { virtual bool Query(unsigned, O **); };
struct Lookup { V16 V16 V1 V1 virtual Base *Find(unsigned); char ToBool(Str *); };
struct Sub {
    V1 V1 V1 virtual int Kind(); virtual unsigned Count();
    V4 V1 V1 virtual void Set(char);
    V64 V16 virtual void SetArr(char *, unsigned);
};
struct Ctx { V4 V1 V1 virtual void Done(Sub *); };
struct T { void F(Ctx *c); };
#pragma code_seg(".text$00688CE0")
void T::F(Ctx *c)
{
    Str str;
    Sub *s = (Sub *)((char *)this + 4);
    O *o;
    if (s->Kind() == 1) {
        Lookup *lk = (Lookup *)((char *)this - 0xd8);
        Base *b = lk->Find(0x67c35a67);
        if (b && b->Query(0x231a1c57, &o)) {
            o->GetStr(&str);
            o->Release();
            s->Set(lk->ToBool(&str));
        }
    } else {
        char *arr = (char *)FUN_005e55e0(s->Count());
        for (unsigned i = 0; i < s->Count(); i++) {
            Lookup *lk = (Lookup *)((char *)this - 0xd8);
            Base *b = lk->Find(i + 0x67c35a67);
            if (b && b->Query(0x231a1c57, &o)) {
                o->GetStr(&str);
                o->Release();
                arr[i] = lk->ToBool(&str);
            }
        }
        s->SetArr(arr, s->Count());
        FUN_005e5620(arr);
    }
    c->Done(s);
}
#pragma code_seg()





