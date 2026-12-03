//@@block 00816AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Sock {
    V1
    virtual char IsOpen();
    V1
    virtual void Close();
};
struct Msg {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual void Send(Msg* m);
    V1
    virtual void SetType(int v);
    V4 V1
    virtual void SetA(int v);
    virtual void SetObj(void* o);
    V1 V1 V1
    virtual void SetB(int v);
    V4
    virtual void SetC(int v);
    Msg* FUN_009134d6();
};
struct Str { int b; int e; void FUN_0044d3a0(const char* a, const char* c); };
struct SLV { int b, e, c; void FUN_00408420(int a, int z, void* alloc); };
struct SL { void* vt; SLV v; int z; };
extern char DAT_00abf740[];
extern char DAT_00abf746[];
extern char PTR_00a80810[];
void* FUN_009133da(int n);
void FUN_0090cf63(int p);
struct Net {
    char p0[0x28];
    Msg* m28;
    char p1[0x1b8 - 0x2c];
    int m1b8;
    int m1bc;
    char p2[0x1c8 - 0x1c0];
    Str m1c8;
    char p3[0xa14 - 0x1d0];
    char ma14;
    char ma15;
    void FUN_00816ac0();
    char FUN_00812290(SL* s);
    char FUN_00813d30(int* a, int* b);
    char FUN_00816af0(char arg);
};
#pragma code_seg(".text$00816AF0")
char Net::FUN_00816af0(char arg)
{
    if (m1b8 != 0) {
        if (ma14 != 0 && ma15 == 0 && arg == 0 && m28 != 0) {
            ma15 = 1;
            m1b8 = 4;
            m1bc = 0x65;
            FUN_00816ac0();
            return 1;
        }
        {
            SL s;
            int a, b;
            char ok;
            Sock* k;
            m1b8 = 3;
            Str* ps = &m1c8;
            ps->FUN_0044d3a0(DAT_00abf740, DAT_00abf746);
            s.v.b = 0;
            s.v.e = 0;
            s.v.c = 0;
            s.v.FUN_00408420(ps->b, ps->e, &arg);
            s.vt = PTR_00a80810;
            s.z = 0;
            ok = FUN_00812290(&s);
            if (s.v.b != 0)
                FUN_0090cf63(s.v.b);
            if (ok)
                FUN_00813d30(&a, &b);
            k = (Sock*)((char*)this + 0x150);
            if (k->IsOpen())
                k->Close();
            k = (Sock*)((char*)this + 0xf0);
            if (k->IsOpen())
                k->Close();
            k = (Sock*)((char*)this + 0x90);
            if (k->IsOpen())
                k->Close();
            m1b8 = 0;
            if (m28 != 0) {
                void* p = FUN_009133da(0x2c);
                Msg* m = p ? ((Msg*)p)->FUN_009134d6() : 0;
                if (m != 0)
                    m->AddRef();
                m->SetType(0x57386939);
                m->SetA(0);
                m->SetB(0);
                m->SetC(1);
                m->SetObj(this);
                m28->Send(m);
                m->Release();
            }
            if (arg == 0)
                ma15 = 0;
        }
    }
    return 1;
}
#pragma code_seg()





