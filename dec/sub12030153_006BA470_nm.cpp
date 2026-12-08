//@@block 006BA470
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TexInfo881 { unsigned long type; unsigned char a, b, c0, c1, d0, d1, d2, d3, e0, e1; };
struct Occ881 { V1 V1 V1 virtual void f3(); V4 V4 V1 V1 V1 virtual void f15(unsigned, int); V16 virtual bool f32(int); };
struct Ptr881 { V1 virtual void AddRef(); virtual void Release(); virtual Occ881* AsOcc(); V1 virtual void f5(int); V1 V1 virtual void f8(TexInfo881*, int, int); };
struct LBTO881 { Ptr881* Ctor(); };
void* __cdecl LBTONew881(unsigned);
struct COM881 { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, Ptr881**); };
COM881* GZCOM881();
struct Svc881 { V16 virtual unsigned char f16(); };
extern Svc881* g_svc881;
struct Mgr881 { V16 V4 virtual void f20(Occ881*, int); V1 V1 V1 virtual void f24(Occ881*, int); };
struct Zone881 { char p[0x68]; Mgr881* m68; void SetEmptyCellTexture(unsigned char a1, unsigned char a2); };
#pragma code_seg(".text$006BA470")
void Zone881::SetEmptyCellTexture(unsigned char a1, unsigned char a2)
{
    TexInfo881 t;
    t.e0 = 0xff;
    t.d3 = 0xff;
    t.d2 = 0xff;
    t.d1 = 0xff;
    t.d0 = 0xff;
    t.c0 = 0;
    t.c1 = 0;
    t.type = 0x1005;
    t.e1 = 0;
    t.a = a1;
    t.b = a2;
    t.d3 = g_svc881->f16();
    t.e0 = 1;
    Ptr881* p = 0;
    COM881* com = GZCOM881();
    if (p) { Ptr881* q = p; p = 0; q->Release(); }
    if (!com->GetClassObject(0xc97f987c, 0x97f6d98, &p)) {
        void* m = LBTONew881(0x60);
        Ptr881* n = m ? ((LBTO881*)m)->Ctor() : 0;
        if (n != p) {
            Ptr881* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    p->AsOcc()->f3();
    p->f5(1);
    p->f8(&t, 1, 0);
    Occ881* o = p->AsOcc();
    if (o->f32(1)) {
        m68->f24(o, 0);
        o->f15(0x99ef1145, 0);
    } else {
        m68->f20(o, 0);
    }
    if (p) p->Release();
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
// fixes-bug: best draft swaps the parameters: stores a1 into t.b (+0xd) and a2 into t.a (+0xc); original stores a1 at +0xc, a2 at +0xd
// improves: 006BA470
