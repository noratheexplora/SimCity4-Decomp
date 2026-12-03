struct Rec9_0064A170 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual unsigned Val(); };
struct Svc9_0064A170 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, Rec9_0064A170 **out, int x, int y); };
extern Svc9_0064A170 *DAT_00b43ca8;
extern float DAT_00b46754, DAT_00b46750, DAT_00b4674c, DAT_00b46748, DAT_00b46744;
extern int DAT_00b46740;
void __cdecl FUN_005fd4f0(unsigned v, unsigned k, float *out);
void __cdecl FUN_005fd480(unsigned v, unsigned k, int *out);
#pragma code_seg(".text$0064A170")
void FUN_0064a170()
{
    Rec9_0064A170 *p;
    unsigned id[3];
    DAT_00b46754 = 16.0f;
    DAT_00b46750 = 10.0f;
    DAT_00b4674c = 10.0f;
    DAT_00b46748 = 0.15f;
    DAT_00b46744 = 8.0f;
    DAT_00b46740 = 5;
    id[0] = 0x6534284a; id[1] = 0xe7e2c2db; id[2] = 0xc911e35b;
    if (DAT_00b43ca8->Get(id, 0xa52160f5, &p, 0, 0)) {
        unsigned v = p->Val();
        FUN_005fd4f0(v, 0xe9a18d3f, &DAT_00b46754);
        FUN_005fd4f0(v, 0x49a1e8c4, &DAT_00b46750);
        FUN_005fd4f0(v, 0x89a18fc4, &DAT_00b4674c);
        FUN_005fd4f0(v, 0xe9a1e8d4, &DAT_00b46748);
        FUN_005fd4f0(v, 0x49a195c0, &DAT_00b46744);
        FUN_005fd480(v, 0x89a1e8fb, &DAT_00b46740);
        p->Release();
    }
}
#pragma code_seg()

