struct Rec_00466CD0 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual unsigned Val(); };
struct Svc_00466CD0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, Rec_00466CD0 **out, int x, int y); };
extern Svc_00466CD0 *DAT_00b43ca8;
extern unsigned DAT_00b07f40, DAT_00b07f44, DAT_00b07f48, DAT_00b07f4c, DAT_00b07f50;
void __cdecl FUN_005fd480(unsigned v, unsigned k, unsigned *out);
#pragma code_seg(".text$00466CD0")
void F()
{
    unsigned id2[3];
    unsigned id1[3];
    Rec_00466CD0 *p1 = 0;
    Rec_00466CD0 *p2;
    id1[0] = 0x6534284a; id1[1] = 0x690f693f; id1[2] = 0x2a8a09ca;
    if (DAT_00b43ca8->Get(id1, 0xa52160f5, &p1, 0, 0)) {
        unsigned v = p1->Val();
        if (v) {
            FUN_005fd480(v, 0x6a8a09d2, &DAT_00b07f40);
            FUN_005fd480(v, 0x6a8a09d3, &DAT_00b07f44);
            FUN_005fd480(v, 0x6a8a09d4, &DAT_00b07f48);
            FUN_005fd480(v, 0x6a8a09d5, &DAT_00b07f4c);
        }
    }
    p2 = 0;
    id2[0] = 0x6534284a; id2[1] = 0xe7e2c2db; id2[2] = 0xe8da7677;
    if (DAT_00b43ca8->Get(id2, 0xa52160f5, &p2, 0, 0)) {
        unsigned v = p2->Val();
        if (v) FUN_005fd480(v, 0x2ab845e7, &DAT_00b07f50);
    }
    if (p2) p2->Release();
    if (p1) p1->Release();
}
#pragma code_seg()

