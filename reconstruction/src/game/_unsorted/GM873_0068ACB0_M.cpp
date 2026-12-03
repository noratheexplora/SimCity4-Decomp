//@@block 0068ACB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win873 { V16 V16 V16 V4 V4 virtual void f56(int, int); V4 V1 V1 V1 virtual void f64(unsigned int); };
struct Ref873 { V1 V1 virtual void Release(); virtual Win873* GetWin(); };
struct Sub873 { V1 V1 V1 virtual int Type(); virtual unsigned int Count(); V64 V16 V16 V1 V1 virtual int* Values(); };
struct Var873 { char d[0x14]; Var873(); ~Var873(); void Set(int v); };
struct CB873 {
    V64 V4 virtual void f68(unsigned int, int);
    char pad[0xd8]; Sub873 sub;
    char InitFlag(); void Populate(); void AddBg(); void Create(Ref873** r, void* src); char Init();
    char Do();
};
#pragma code_seg(".text$0068ACB0")
char CB873::Do()
{
    if (InitFlag()) return 1;
    Populate();
    f68(0x800, 0);
    f68(0x10000, 1);
    AddBg();
    Sub873* s = &sub;
    int y = 5;
    if (s->Type() == 6) {
        Ref873* r = 0;
        Create(&r, s);
        if (r) {
            r->GetWin()->f64(0x46c60dbf);
            r->GetWin()->f56(y, y);
            r->Release();
            return Init();
        }
    } else {
        for (unsigned int i = 0; i < s->Count(); i++) {
            Ref873* r = 0;
            Var873 v;
            v.Set(s->Values()[i]);
            Create(&r, &v);
            if (r) {
                r->GetWin()->f64(0x46c60dbf + i);
                r->GetWin()->f56(5, y);
                r->Release();
                r = 0;
            }
            y += 20;
        }
    }
    return Init();
}
#pragma code_seg()




