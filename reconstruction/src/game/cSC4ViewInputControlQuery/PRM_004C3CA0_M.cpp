//@@block 004C3CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *__cdecl NewArr_005e55e0(unsigned n);
struct Var_4C3CA0 {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V1 V1 V1 virtual void SetVal(int v);
    Var_4C3CA0();
    static void *operator new(unsigned int n) { return NewArr_005e55e0(n); }
    int d[4];
};
struct Props_4C3CA0 { V64 V16 V16 V16 V1 virtual bool GetProp(unsigned id, Var_4C3CA0 **v); virtual void SetProp(unsigned id, Var_4C3CA0 *v); };
struct Child_4C3CA0 { V1 V1 virtual void Release(); virtual Props_4C3CA0 *GetProps(); };
struct Win_4C3CA0 { V16 V16 V4 V1 virtual bool GetChildAs(unsigned id, unsigned iid, Child_4C3CA0 **c); };
#pragma code_seg(".text$004C3CA0")
bool __cdecl SetPerformanceMeterValue(Win_4C3CA0 *w, unsigned id, int value)
{
    Child_4C3CA0 *c;
    bool r_14 = false;
    if (w && w->GetChildAs(id, 0xc12cea13, &c))
    {
        Var_4C3CA0 *v = 0;
        if (!c->GetProps()->GetProp(0xea563ab0, &v))
        {
            v = new Var_4C3CA0;
            v->AddRef();
        }
        else
        {
            v->Release();
        }
        v->SetVal(value);
        c->GetProps()->SetProp(0xea563ab0, v);
        c->Release();
        r_14 = true;
    }
    return r_14;
}
#pragma code_seg()
