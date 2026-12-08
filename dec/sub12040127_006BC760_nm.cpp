//@@block 006BC760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj6b { virtual void s0(); virtual void s1(); virtual void Release(); };
struct Sub20_6b { V1 V1 V1 virtual void Set(Obj6b* o); };
struct Sub4_6b { V4 V4 V1 virtual void SetPos(float* v); V1 V1 virtual void SetMode(int m); V16 virtual void SetFlags(int f); };
struct Occ6b {
  virtual void s0(); virtual void AddRef(); virtual void Release(); virtual void Init(); V1 virtual void* GetSelf(int);
  Sub4_6b s4; char pad8[0x18]; Sub20_6b s20; char pad24[0x40]; unsigned char m64;
  Occ6b* FUN_00477270(int a, int b);
};
void* FUN_00477320(unsigned size);
struct Key6b { unsigned a, b, c; };
struct Res6b { V1 V1 V1 virtual char Create(Key6b* k, unsigned id, Obj6b** out, int a, int b); };
extern Res6b* DAT_00b43ca8;
extern int DAT_00b0d2d4;
struct Occm6b { V16 V4 virtual char Add(void* o); V1 V1 V1 V1 V4 V4 virtual char Get(Obj6b** out, int x, int z, unsigned id); };
struct Tex6b { V16 V16 V16 V1 V1 virtual void SetCell(int x, int z, int f); };
struct Grid6b { V64 V16 V16 V1 virtual void CellToWorld(int x, int z, float* ox, float* oz); };
struct Terr6b { V4 V4 V4 V1 virtual float GetHeight(float x, float z); };
struct Self6b {
  char pad[0x5c]; Grid6b* m5c; Terr6b* m60; Tex6b* m64; Occm6b* m68;
  void FUN_006bc630(int x, int z); void FUN_006ba470(int x, int z);
  char FUN_006bc760(int x, int z, int type, int p4);
};
#pragma code_seg(".text$006BC760")
char Self6b::FUN_006bc760(int x, int z, int type, int p4)
{
    Occ6b* occ = 0;
    FUN_006bc630(x, z);
    if (type == DAT_00b0d2d4)
    {
        Obj6b* o = 0;
        if (m68->Get(&o, x, z, 0x497f6d9d))
        {
            o->Release();
            return 1;
        }
        FUN_006ba470(x, z);
        return 1;
    }
    Key6b k;
    k.c = type;
    Obj6b* res = 0;
    k.a = 0x6534284a;
    k.b = 0x7bddf1c;
    DAT_00b43ca8->Create(&k, 0xa52160f5, &res, 0, 0);
    if (!(!res))
    {
        void* mem = FUN_00477320(0x68);
        occ = mem ? ((Occ6b*)mem)->FUN_00477270(type, p4) : 0;
        occ->AddRef();
        occ->s20.Set(res);
        occ->s4.SetFlags(4);
        if (DAT_00b0d2d4 != type)
        {
            occ->s4.SetMode(2);
            m64->SetCell(x, z, 1);
            occ->m64 = 0;
        }
        else
        {
            occ->s4.SetMode(1);
            m64->SetCell(x, z, 0);
            unsigned char c_25 = occ->m64;
            occ->m64 = 1;
            FUN_006ba470(x, z);
        }
        float v[3];
        m5c->CellToWorld(x, z, &v[0], &v[2]);
        v[1] = m60->GetHeight(v[0], v[2]);
        occ->s4.SetPos(v);
        occ->Init();
        Occ6b* c_12 = occ;
        c_12->Release();
        res->Release();
    }
    return m68->Add(occ->GetSelf(0));
}
#pragma code_seg()
// submitted: wave23-c; model claude-opus-5-5
// fixes-bug: Occm6b::Get is vtable slot 0x84 not 0x80; o->Release() placed after return (dead) and FUN_006ba470 called before Get instead of only on the Get-failed path
// improves: 006BC760
