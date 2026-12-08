//@@block 0045C1A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void*);
extern void* VT_00a80810[];
struct Vec_0045C1A0 { int x, y, z; };
struct Var_0045C1A0 {
    char d[0x14];
    Var_0045C1A0(const Vec_0045C1A0&);
    Var_0045C1A0(unsigned);
    Var_0045C1A0(int);
    ~Var_0045C1A0();
};
struct OBuf { V4 V1 virtual const char* GetStr(); V1 virtual void Set(int, const Var_0045C1A0&); V1 V1 virtual void Fn(int); };
struct LST { void** vt; char* b; char* e; char* c; unsigned rc; LST(); };
struct E { V16 V16 V16 V4 V1 V1 V1 virtual void Get(LST*); };
struct F { V4 V4 V1 virtual bool Ok(); };
struct D { V4 V1 virtual E* GetE(int); virtual F* GetF(int); };
struct Msg {
    V4 virtual unsigned Id(); V4 virtual unsigned Sub(); virtual D* Data(); V4 virtual OBuf* Out();
    V4 virtual int A(); V1 V1 V1 virtual int B();
};
struct Cmd_0045C1A0 {
    V16 virtual void* Arg(int);
    char d[0x38];
    Cmd_0045C1A0(const char*);
    int Argc();
    ~Cmd_0045C1A0();
};
struct B1 {
    V4 V4 V4 V1 virtual void SetA(void*); V1 V1 V1 virtual void SetB(void*);
    V4 virtual int Get(); virtual void Do(int);
};
struct B2 { virtual bool DoMessage(Msg*); };
struct City : B1, B2 {
    char p0[0x74-8]; Vec_0045C1A0 f74; char p80[0x9c-0x80]; Vec_0045C1A0 f9c; char pa8[0x118-0xa8]; unsigned f118; unsigned f11c;
    void WriteRegionViewThumbnail(int, int, bool);
    virtual bool DoMessage(Msg*);
};
#pragma code_seg(".text$0045C1A0")
bool City::DoMessage(Msg* m)
{
    unsigned id = m->Id();
    D* d = m->Data();
    OBuf* o = m->Out();
    switch (id)
    {
    case 0x26c63343:
    {
        int a = (int)m->Data();
        int b = m->A();
        WriteRegionViewThumbnail(a, b, m->B() != 0);
        return true;
    }
    case 0x230e27ac:
    {
        Cmd_0045C1A0 cmd(m->Out()->GetStr());
        Cmd_0045C1A0* pc = &cmd;
        switch (m->Sub())
        {
        case 0xea73fcd8:
            if (cmd.Argc() >= 2)
                SetB(pc->Arg(1));
            break;
        case 0xea73fcc2:
            if (cmd.Argc() >= 2)
                SetA(pc->Arg(1));
            break;
        }
        return true;
    }
    case 0x6bac4b40:
    {
        LST l;
        d->GetE(0)->Get(&l);
        if (l.e - l.b != 0)
            SetA(&l);
        l.vt = VT_00a80810;
        if (l.b)
            FUN_0090cf63(l.b);
        break;
    }
    case 0x8bb5eae9:
        o->Set(0, Var_0045C1A0(Get()));
        return true;
    case 0xabac4a22:
        o->Set(0, Var_0045C1A0(f118));
        o->Set(1, Var_0045C1A0(f11c));
        return true;
    case 0xcbac4b3f:
        o->Set(0, Var_0045C1A0(f74));
        return true;
    case 0xabb5eaeb:
    {
        F* f = d->GetF(0);
        if (!f || f->Ok())
            Do(1);
        else
            o->Fn(2);
        return true;
    }
    case 0xebac4b41:
        o->Set(0, Var_0045C1A0(f9c));
        return true;
    case 0xebac4b42:
    {
        LST l;
        d->GetE(0)->Get(&l);
        if (l.e - l.b != 0)
            SetB(&l);
        l.vt = VT_00a80810;
        if (l.b)
            FUN_0090cf63(l.b);
        break;
    }
    }
    return true;
}
// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: best draft sends sub 0xea73fcc2 to SetB (orig calls vtable+0x34 SetA for fcc2, +0x44 SetB only for fcd8), and calls f->Ok() before the null test on GetF(0) (orig: if (!f || f->Ok()) Do(1); else Fn(2))
// improves: 0045C1A0
