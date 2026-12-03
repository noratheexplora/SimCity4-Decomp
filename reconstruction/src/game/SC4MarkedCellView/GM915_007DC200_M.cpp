//@@block 007DC200
void *__cdecl Alloc_005E55E0(unsigned n);
struct R_007DC200 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4();
    virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9();
    virtual void Begin();
};
extern R_007DC200 *DAT_00b43dd0;
struct Pk_007DC200 {
    void Pack(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l, int m, int n);
};
struct I_007DC200 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct Obj_007DC200 { int vt0; int vt1; int p; int k; void Ctor(); };
struct S_007DC200 {
    char pad[0xc]; bool inited; bool flag; char pad2[2]; char pad3[0x3c - 0x10]; Pk_007DC200 st;
    char pad4[0x4c - 0x3d]; I_007DC200 *f4c;
    bool Init();
};
#pragma code_seg(".text$007DC200")
bool S_007DC200::Init()
{
    if (!inited) {
        if (DAT_00b43dd0) {
            DAT_00b43dd0->Begin();
            if (flag)
                st.Pack(1, 0, 0, 0, 1, 0, 1, -1, 4, 5, -1, (int)0xbf800000, 1, -1);
            else
                st.Pack(1, 0, 1, 0, 1, 0, 1, 3, 4, 5, -1, (int)0xbf800000, 1, -1);
            Obj_007DC200 *o = (Obj_007DC200 *)Alloc_005E55E0(0x10);
            I_007DC200 *ni;
            if (o) {
                o->Ctor();
                o->vt0 = 0xaa42fc;
                o->vt1 = 0xaa42e4;
                o->k = 0x1f4f;
                ni = (I_007DC200 *)o;
            } else {
                ni = 0;
            }
            I_007DC200 *old = f4c;
            if (ni != old) {
                if (ni) ni->AddRef();
                f4c = ni;
                if (old) old->Rel();
            }
        }
        inited = true;
    }
    return true;
}
#pragma code_seg()




