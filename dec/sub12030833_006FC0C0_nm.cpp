//@@block 006FC0C0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
void __cdecl FUN_0090cf63(void *p);
struct Node { Node *next; Node *prev; char p8[0x30]; float f38; };
struct Pt { int x, y; };
struct PV { Pt *b, *e, *c; void Ovf_7c61a0(Pt *pos, Pt *v, void *tag, int n, int f); };
struct Curve { int d[2]; unsigned char Set_5f4480(PV *v); char Load_5f4700(void *key, uint id); char _dbs_prm[8]; };
struct Tun { float f0, f4; short s8, sa, sc; char e; char pf; float f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c; Curve c40, c50, c60; };
struct Key { uint a, b, c; };
struct IRec { V1 V1 virtual void Release(); V4 V1 V1 V1 V1 virtual void *f1c_(); };
struct IRes { V1 V1 V1 virtual char fc(Key *k, uint t, IRec **o, int a, int b); };
extern IRes *DAT_00b43ca8;
char __cdecl Get_005fd4f0(void *p, uint id, void *o);
void __cdecl Get_005fd3f0(void *p, uint id, void *o);
char __cdecl Get_005fd3c0(void *p, uint id, void *o);
void __cdecl Get_005fdac0(void *p, uint id, void *o);
struct IRec2 { V4 V1 V1 V1 virtual void *f1c(); };
struct RSim { void Read(Tun *o); };
#pragma code_seg(".text$006FC0C0")
void RSim::Read(Tun *o)
{
    float a = 1.0f;
    Curve c_487;
    {
        Node *h = F(Node*,0x198);
        for (Node *n = h->next; n != h; n = n->next)
        {
            a *= n->f38;
        }
    }
    float b = 1.0f;
    {
        Node *h = F(Node*,0x194);
        for (Node *n = h->next; n != h; n = n->next)
        {
            b *= n->f38;
        }
    }
    o->f0 = 1.0f;
    *(&o->f4) = 1.0f;
    short *p8;
    p8 = &o->s8;
    *p8 = 0x19;
    o->sa = 0x1e;
    o->sc = 0x23;
    o->e = 0x28;
    o->f10 = 0.7f;
    o->f14 = 0.7f;
    o->f18 = 4.0f;
    o->f1c = 6.0f;
    o->f20 = 8.0f;
    o->f30 = 0.0f;
    o->f34 = 0.0f;
    o->f38 = 0.0f;
    o->f3c = 0.0f;
    {
        Key k;
        k.a = 0x6534284a;
        k.b = 0xe7e2c2db;
        IRec2 *rec;
        k.c = 0x69189c84;
        if (DAT_00b43ca8->fc(&k, 0xa52160f5, (IRec **)&rec, 0, 0))
        {
            void *p = rec->f1c();
            Get_005fd4f0(p, 0xc929c433, o);
            Get_005fd4f0(p, 0x929c439, (&o->f4));
            Get_005fd3f0(p, 0xc929c652, p8);
            Get_005fd3f0(p, 0x929cc30, &o->sa);
            Get_005fd3f0(p, 0x929cc36, &o->sc);
            Get_005fd3c0(p, 0xca027307, ((&o->e)));
            Get_005fdac0(p, 0xca027325, &o->f10);
            void * c_19 = p;
            Get_005fdac0(c_19, 0xca027328, &o->f14);
            Get_005fd4f0(c_19, 0xc929cc58, &o->f18);
            Get_005fd4f0(c_19, 0x929cc65, &o->f1c);
            Get_005fd4f0(c_19, 0x2929cc6b, &o->f20);
            Get_005fd4f0(c_19, 0xc929cc8d, &o->f24);
            Get_005fd4f0(c_19, 0x6929cc92, &o->f28);
            Get_005fd4f0(c_19, 0x4929cc97, &o->f2c);
            Get_005fd4f0(c_19, 0x6ab70da7, &o->f30);
            Get_005fd4f0(c_19, 0x6ab71654, &o->f34);
            Get_005fd4f0(c_19, 0x4ab71659, &o->f38);
            Get_005fd4f0(c_19, 0x4ab70dac, &o->f3c);
            PV v;
            {
                Pt pt;
                unsigned tag;
                (v.b) = 0;
                v.e = 0;
                v.c = 0;
                pt.x = 0x46fa0000;
                pt.x = 0;
                pt.y = 0;
                v.Ovf_7c61a0(0, &pt, &tag, 1, 1);
                Pt * c_262 = *(Pt * *)&v;
                pt.y = 0x42c80000;
                if (v.e != v.c)
                {
                    if (v.e != 0)
                    {
                        Pt c_2 = pt;
                        *v.e = c_2;
                    }
                    v.e++;
                }
                else
                {
                    v.Ovf_7c61a0(v.e, &pt, &tag, 1, 1);
                }
            }
            c_487 = o->c40;
            o->c40.Set_5f4480(&v);
            o->c50.Set_5f4480(&v);
            o->c60.Set_5f4480(&v);
            o->c40.Load_5f4700(&k, 0x6941b022);
            o->c50.Load_5f4700(&k, 0xa941b028);
            o->c60.Load_5f4700(&k, 0xc941b02e);
            ((IRec *)rec)->Release();
            if (v.b != 0)
            {
                FUN_0090cf63(v.b);
            }
        }
    }
    o->f0 = a * o->f0;
    *(&o->f4) = b * *(&o->f4);
    F(char,0x3c0) = 1;
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
// fixes-bug: best draft multiplies o->f4 by b before the property read (orig does f0*=a and f4*=b at the end, after reading the props) and calls c50.Load before c40.Load (orig: c40 0x6941b022, c50 0xa941b028, c60 0xc941b02e); also had a dead volatile read
// improves: 006FC0C0
