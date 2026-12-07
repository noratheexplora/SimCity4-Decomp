#include <vector>
struct Strm_006F8C40 {
    virtual void v0_006F8C40(); virtual void v1_006F8C40(); virtual void v2_006F8C40(); virtual void v3(); virtual void v4();
    virtual bool SetBool(bool b);          // 0x14
    virtual void v6_006F8C40();
    virtual bool SetUint16(unsigned short v); // 0x1c
    virtual bool SetUint32(unsigned long v);  // 0x20
    virtual bool SetSize(unsigned long v);    // 0x24
    virtual void v10_006F8C40();
    virtual bool SetPair(unsigned long a, unsigned long b); // 0x2c
    virtual bool SetFloat32(float f);        // 0x30
};
struct Obj_006F8C40;
struct D60_006F8C40 { char d[0x60]; };
struct DX_006F8C40 { int d; };
struct D2_006F8C40 { char d[0x20]; };
bool G172W_006F8C40(Strm_006F8C40* s, Obj_006F8C40* o);
bool WriteRef_006F8C40(Strm_006F8C40* s, DX_006F8C40* p);
Strm_006F8C40& WriteD2_006F8C40(Strm_006F8C40& s, const D2_006F8C40& d);
Strm_006F8C40* WriteU8_006F8C40(Strm_006F8C40* s, unsigned char v);
struct B0_006F8C40 { virtual void a0_006F8C40(); int x; };
struct ISer_006F8C40 { virtual void QI_006F8C40(); virtual void AddRef(); virtual void Release(); virtual bool Write(Strm_006F8C40* s); };
struct Sim_006F8C40 : B0_006F8C40, ISer_006F8C40 {
    char pad0c[0x28];
    unsigned long f2c;
    Obj_006F8C40* f30; Obj_006F8C40* f34; Obj_006F8C40* f38;
    unsigned long f3c;
    Obj_006F8C40* f40[3];
    Obj_006F8C40* f4c;
    std::vector<Obj_006F8C40*> v50;
    std::vector<Obj_006F8C40*> v5c;
    Obj_006F8C40* f68; Obj_006F8C40* f6c;
    unsigned long f70;
    Obj_006F8C40* f74[3];
    Obj_006F8C40* f80[3];
    unsigned long f8c;
    float f90, f94;
    bool f98;
    unsigned long f9c;
    unsigned long fa0;
    char padA4[0x28];
    D60_006F8C40 dcc;
    D60_006F8C40 d12c;
    char pad18c[8];
    DX_006F8C40 x194, x198, x19c;
    std::vector<DX_006F8C40> v1a0;
    std::vector<DX_006F8C40> v1ac;
    DX_006F8C40 x1b8;
    char pad1bc[0x164];
    D2_006F8C40 d320;
    unsigned long f340, f344;
    char pad348[0x78];
    unsigned char f3c0, f3c1;
    bool WriteX_006F8C40(Strm_006F8C40* s, D60_006F8C40* d);
    bool Write(Strm_006F8C40* s);
};
#pragma code_seg(".text$006F8C40")
bool Sim_006F8C40::Write(Strm_006F8C40* s)
{
    s->SetUint16(7);
    s->SetUint32(f2c);
    G172W_006F8C40(s, f30);
    G172W_006F8C40(s, f34);
    G172W_006F8C40(s, f38);
    s->SetUint32(f3c);
    int i;
    for (i = 0; i < 3; i++)
        G172W_006F8C40(s, f40[i]);
    G172W_006F8C40(s, f4c);
    unsigned j;
    s->SetSize(v50.size());
    for (j = 0; j < v50.size(); j++)
        G172W_006F8C40(s, v50[j]);
    s->SetSize(v5c.size());
    for (j = 0; j < v5c.size(); j++)
        G172W_006F8C40(s, v5c[j]);
    G172W_006F8C40(s, f68);
    G172W_006F8C40(s, f6c);
    s->SetUint32(f70);
    for (i = 0; i < 3; i++)
        G172W_006F8C40(s, f74[i]);
    for (i = 0; i < 3; i++)
        G172W_006F8C40(s, f80[i]);
    s->SetFloat32(f90);
    s->SetFloat32(f94);
    s->SetSize(f8c);
    bool b = f98 || f8c != 10;
    s->SetBool(b);
    s->SetUint32(f9c);
    WriteX_006F8C40(s, &dcc);
    WriteX_006F8C40(s, &d12c);
    WriteRef_006F8C40(s, &x194);
    WriteRef_006F8C40(s, &x198);
    WriteRef_006F8C40(s, &x19c);
    s->SetSize(v1a0.size());
    for (j = 0; j < v1a0.size(); j++)
        WriteRef_006F8C40(s, &v1a0[j]);
    s->SetSize(v1ac.size());
    for (j = 0; j < v1ac.size(); j++)
        WriteRef_006F8C40(s, &v1ac[j]);
    WriteRef_006F8C40(s, &x1b8);
    WriteD2_006F8C40(*s, d320);
    s->SetPair(f340, f344);
    s->SetUint32(fa0);
    WriteU8_006F8C40(s, f3c0);
    WriteU8_006F8C40(s, f3c1);
    return true;
}
#pragma code_seg()
// submitted: draft8-c; model claude-opus-5-5
