//@@block 00794060
struct R00794060 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
extern R00794060 *G00B43CC4;
struct Obj00794060 {
    void *volatile vt0; char pad1[0xd4]; void *volatile vd8; int pdc; void *volatile ve0; int volatile ve4; R00794060 *volatile r;
    Obj00794060 *Ctor();
};
void __fastcall FUN_0099d938(Obj00794060 *);
void __fastcall FUN_0090d957(void *);
inline void Assign00794060(R00794060 *volatile *pp, R00794060 *n)
{
    R00794060 *old = *pp;
    if (n != old)
    {
        if (n)
        {
            n->AddRef();
        }
        *pp = n;
        if (old)
        {
            old->Release();
        }
    }
}
#pragma code_seg(".text$00794060")
Obj00794060 *Obj00794060::Ctor()
{
    FUN_0099d938(this);
    FUN_0090d957((void *)&vd8);
    ve0 = (void *)0xab5b0c;
    vt0 = (void *)0xab5b48;
    vd8 = (void *)0xab5b34;
    ve0 = (void *)0xab5b20;
    ve4 = 0;
    r = 0;
    Assign00794060(&r, G00B43CC4);
    return this;
}
#pragma code_seg()




