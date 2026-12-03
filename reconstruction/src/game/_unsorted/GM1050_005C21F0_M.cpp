//@@block 005C21F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct X { V1 V1 virtual void Release(); virtual bool Test(int b, int c); };
struct S {
    V4 V4 V1 virtual X *Get(int a, int d, bool f);
    bool Check(int a, int b, int c, int d, bool e);
};
#pragma code_seg(".text$005C21F0")
bool S::Check(int a, int b, int c, int d, bool e)
{
    bool ok = false;
    if (e) {
        X *p = Get(a, d, true);
        if (p) {
            if (p->Test(b, c))
                ok = true;
            p->Release();
            if (ok)
                return ok;
        }
    }
    X *q = Get(a, d, false);
    if (q) {
        if (q->Test(b, c))
            ok = true;
        q->Release();
    }
    return ok;
}
#pragma code_seg()




