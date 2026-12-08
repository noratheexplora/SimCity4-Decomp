//@@block 0068ACB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win873_0068AE46 { V16 V16 V16 V4 V4 virtual void f56(int, int); V4 V1 V1 V1 virtual void f64(unsigned int); };
struct Ref873_0068AE46 { V1 V1 virtual void Release(); virtual Win873_0068AE46* GetWin(); };
struct Sub873_0068AE46 { V1 V1 V1 virtual int Type(); virtual unsigned int Count(); V64 V16 V16 V1 V1 virtual int* Values(); };
struct Var873_0068AE46 { char d[0x18]; Var873_0068AE46(); ~Var873_0068AE46(); void Set(int v); };
struct CB873_0068AE46 {
    V64 V4 virtual void f68_0068AE46(unsigned int, int);
    char pad[0xd8]; Sub873_0068AE46 sub;
    char InitFlag_0068AE46(); void Populate_0068AE46(); void AddBg_0068AE46(); void Create(Ref873_0068AE46** r, void* src); char Init();
    char Do();
};
#pragma code_seg(".text$0068AE46")
char CB873_0068AE46::Do()
{
    if (InitFlag_0068AE46()) return 1;
    Populate_0068AE46();
    f68_0068AE46(0x800, 0);
    f68_0068AE46(0x10000, 1);
    AddBg_0068AE46();
    Sub873_0068AE46* s = &sub;
    int y = 5;
    if (s->Type() == 0x2) {
        Ref873_0068AE46* r = 0;
        Create(&r, s);
        if (r) {
            r->GetWin()->f64(0xc7c34b1a);
            r->GetWin()->f56(y, y);
            r->Release();
            return Init();
        }
    } else {
        for (unsigned int i = 0; i < s->Count(); i++) {
            Ref873_0068AE46* r = 0;
            Var873_0068AE46 v;
            v.Set(s->Values()[i]);
            Create(&r, &v);
            if (r) {
                r->GetWin()->f64(0xc7c34b1a + i);
                r->GetWin()->f56(5, y);
                r->Release();
                r = 0;
            }
            y += 0x18;
        }
    }
    return Init();
}
