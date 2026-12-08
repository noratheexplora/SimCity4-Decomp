//@@block 005BCD00
struct Obj_5BC {
    virtual void q(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void s9(int, void *, int, int);
};
struct Ref_5BC {
    Obj_5BC *p;
    __forceinline Ref_5BC() : p(0) {}
    __forceinline ~Ref_5BC() { if (p) p->Release(); }
};
struct Mgr_5BC { virtual bool s0(unsigned, void *); };
extern Mgr_5BC *DAT_00b43d1c;
struct Cam_5BC { char p[0x38]; int f38; int f3c; char q[8]; float f48; };
struct R4_5BC { int a, b, c, d; };
struct Ctl_5BC {
    char p[0xc]; Cam_5BC *cam; char q[0x30 - 0x10];
    R4_5BC r30; bool f40; char q41[3]; R4_5BC r44; int f54;
    void Update();
};
__forceinline int FastRound_5BC(float x) { x += 12582912.0f; return *(int *)&x - 0x4b400000; }
#pragma code_seg(".text$005BCD00")
void Ctl_5BC::Update()
{
    Obj_5BC *o;
    {
        Ref_5BC a;
        DAT_00b43d1c->s0(0xa5eaa1a, (void *)&a);
        o = a.p;
        if (o) o->AddRef();
    }
    Cam_5BC *c = cam;
    float f = c->f48;
    int r = FastRound_5BC(0.5f + f);
    int rm = r - 1;
    if (f == (float)rm) r = rm;
    o->s9(c->f38, &r30, c->f3c, r);
    f54 = cam->f3c;
    r44 = r30;
    f40 = true;
    o->Release();
}
#pragma code_seg()








