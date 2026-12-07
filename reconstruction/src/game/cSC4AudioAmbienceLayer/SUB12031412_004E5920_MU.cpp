//@@block 004E5920
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ch_004E5920 { V16 V16 virtual void f80(int,int,int); virtual void f84(int,int,int,int,int); };
struct Inner_004E5920 { V4 V4 V1 V1 V1 virtual void f2c(int); V4 virtual void f40(int); V16 virtual void f84(Ch_004E5920*); };
struct Obj_004E5920 { V1 V1 virtual void Release(); V1 V1 V1 virtual Inner_004E5920* Get(); };
struct Mgr_004E5920 { V4 V4 V4 virtual void f30(Obj_004E5920*); virtual char f34(int,int,Obj_004E5920**,int,int,int,int); };
struct Node_004E5920 { Node_004E5920* next; Node_004E5920* prev; char b8; char b9; char pa[2]; unsigned c; unsigned m10; char p14[0xc]; Ch_004E5920* ch; };
struct Pt_004E5920 { float x, y, z; };
struct Layer_004E5920 {
    char p0[0xd]; char b_d; char p1[0x34-0xe]; int m34; char p2[4]; Pt_004E5920 pts[9]; int a8;
    char p3[0xdc-0xac]; unsigned dc; unsigned e0; char p4[0x180-0xe4]; Node_004E5920* head; char p5[0x1f0-0x184]; unsigned m1f0;
    void FUN_004e4aa0_004E5920();
    void Update(int);
};
extern Mgr_004E5920* DAT_00b21954_004E5920;
extern float DAT_00b21a30_004E5920;
#define CLR_004E5920(o) if (o) { Obj_004E5920* t = o; o = 0; t->Release(); }


#pragma code_seg(".text$004E5920")
void Layer_004E5920::Update(int)
{
    FUN_004e4aa0_004E5920();
    Node_004E5920* h = head;
    for (Node_004E5920* n = h->next; n != h; n = n->next) {
        Obj_004E5920* o = 0;
        if (dc != 0) {
            if (e0 != 0 && !n->b8 && n->b9 && !b_d) {
                n->c = 0;
                n->m10 = 0;
                if (DAT_00b21954_004E5920->f34(0xea2d827c, 0x5b523ba4, &o, 0, 0, 0, 0)) {
                    float v = (float)m1f0 * 0.01f;
                    v *= DAT_00b21a30_004E5920;
                    o->Get()->f84(n->ch);
                    Inner_004E5920* i = o->Get();
                    i->f2c((int)v);
                    i = o->Get();
                    i->f40((int)(v * 16.0f));
                    DAT_00b21954_004E5920->f30(o);
                }
                Mgr_004E5920* m = DAT_00b21954_004E5920;
                CLR_004E5920(o);
                if (m->f34(0xea2c0390, 0x5b523ba4, &o, 0, 0, 0, 0)) {
                    o->Get()->f84(n->ch);
                    o->Get()->f2c(m34 == 4);
                    DAT_00b21954_004E5920->f30(o);
                    n->b8 = 1;
                }
            }
            if (dc != 0 && e0 != 0 && !b_d) goto L5B47;
        }
        if (!n->b8) goto done;
        {
            Mgr_004E5920* m = DAT_00b21954_004E5920;
            CLR_004E5920(o);
            if (m->f34(0x2a2c0393, 0x5b523ba4, &o, 0, 0, 0, 0)) {
                o->Get()->f84(n->ch);
                DAT_00b21954_004E5920->f30(o);
                n->b8 = 0;
                goto done;
            }
        }
L5B47:
        if (!n->b8) goto done;
        if (m34 != 4) {
            unsigned i = 0;
            for (; (int)i < a8; i++) {
                unsigned r = i % 3;
                unsigned q = i / 3;
                n->ch->f84(r, q, (int)pts[i].x, (int)pts[i].y, (int)pts[i].z);
                n->ch->f80(r, q, 1);
            }
            for (; i < 9; i++)
                n->ch->f80(i % 3, i / 3, 0);
        }
        if (n->m10 != dc) {
            n->m10 = dc;
            if (n->b8) {
                Mgr_004E5920* m = DAT_00b21954_004E5920;
                CLR_004E5920(o);
                if (m->f34(0x4a3da208, 0x5b523ba4, &o, 0, 0, 0, 0)) {
                    o->Get()->f84(n->ch);
                    o->Get()->f2c(n->m10);
                    DAT_00b21954_004E5920->f30(o);
                }
            }
        }
        if (n->c != e0) {
            if (n->b8) {
                Mgr_004E5920* m = DAT_00b21954_004E5920;
                CLR_004E5920(o);
                if (m->f34(0xa414c5c, 0x5b523ba4, &o, 0, 0, 0, 0)) {
                    o->Get()->f84(n->ch);
                    o->Get()->f2c(e0);
                    DAT_00b21954_004E5920->f30(o);
                }
            }
            n->c = e0;
        }
done:
        if (o) o->Release();
    }
}
#pragma code_seg()


// submitted: wave17-f; model claude-opus-5-5
