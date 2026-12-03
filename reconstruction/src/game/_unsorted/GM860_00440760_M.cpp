//@@block 00440760
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct DC_4407 { V1 V1 virtual void Release(); virtual void F3(int); virtual void F4(int); };
struct Emb_4407 { V4 V1 virtual int Get(); };
struct O_4407 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual char F5(int); V1 virtual char F7(int, DC_4407**); };
struct G_4407 { V64 V16 V4 V1 virtual O_4407* Get85(); };
extern G_4407* DAT_00b43cec;
struct Rc_4407 { int a, b, c, d; };
void FUN_0043fb60(DC_4407*, Rc_4407*);
__forceinline void rel_4407(DC_4407** pp) { DC_4407* t = *pp; if (t) { *pp = 0; t->Release(); } }
struct T_4407 { char p[0xdc]; DC_4407* dc; char F(int a1, int a2, int a3, int a4); };
#pragma code_seg(".text$00440760")
char T_4407::F(int a1, int a2, int a3, int a4)
{
    O_4407* o = DAT_00b43cec->Get85();
    if (o) {
        o->AddRef();
        DC_4407** pp = &dc;
        if (*pp) {
            (*pp)->F4(0);
            rel_4407(pp);
        }
        Emb_4407* e = (Emb_4407*)((char*)this + 0x88);
        if (o->F5(e->Get())) {
            rel_4407(pp);
            if (o->F7(e->Get(), pp)) {
                Rc_4407 r;
                r.a = a1; r.b = a2; r.c = a3 + 1; r.d = a4 + 1;
                FUN_0043fb60(*pp, &r);
                (*pp)->F3(0);
            }
        }
        o->Release();
    }
    return 1;
}
#pragma code_seg()



