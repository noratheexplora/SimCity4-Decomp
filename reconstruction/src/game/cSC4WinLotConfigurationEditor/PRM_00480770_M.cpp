//@@block 00480770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void* DAT_00a80810[];
void FUN_0090cf63(void*);
struct Str {
    void** volatile v; char* b; char* e; char* c; int f;
    void FUN_00578390();
    void FUN_00408480(const char*);
    void FUN_00424380(Str*);
};
struct Ctl { V1 V1 virtual void f2(); V16 V16 V4 V4 V1 V1 virtual void f45(Str*); V1 V1 virtual void f48(void*, int); };
struct W { V1 V1 virtual void f2(); V1 V1 virtual void f5(); V16 V4 V4 V4 V1 V1 virtual char f36(unsigned int, unsigned int, Ctl**); };
struct Mgr { V4 V1 V1 virtual void f6(W*); V1 V1 V1 virtual void f10(W*, int); };
struct M4 { V16 V16 V4 V1 virtual void f37(void*); V1 V1 V1 virtual int f41(W*); };
extern Mgr* DAT_00b43ce0;
extern void* DAT_00b43dc8;
W* FUN_005f9390(int*, void*, unsigned int);
struct Ed {
    int _0; M4* m4; char _8[0x124]; char m12c; char _12d[0x63]; char* m190;
    void FUN_0047f0b0();
    char DoSetLotNameUI();
};
#pragma code_seg(".text$00480770")
char Ed::DoSetLotNameUI()
{
    Ctl* ctl;
    int key[3];
    char r = 0;
    key[0] = 0;
    key[1] = 0x96a006b0;
    key[2] = 0xe9263d4c;
    void* c_4 = DAT_00b43dc8;
    W* w = FUN_005f9390(key, c_4, 0xc9264be2);
    if (w)
    {
        if (w->f36(0x89264d48, 0x231a1c57, &ctl))
        {
            ctl->f48(m190 + 0xc, 0);
            ctl->f2();
        }
        DAT_00b43ce0->f10(w, 1);
        int res = m4->f41(w);
        W* c_5 = w;
        DAT_00b43ce0->f6(c_5);
        m4->f37(this);
        if (res == 0x42b7c356)
        {
            r = 1;
            if (c_5->f36(0x89264d48, 0x231a1c57, &ctl))
            {
                Str s;
                s.FUN_00578390();
                ctl->f45(&s);
                if (s.e - s.b == 0)
                {
                    Str t;
                    t.FUN_00408480("<unnamed>");
                    s.FUN_00424380(&t);
                    if (t.b)
                    {
                        FUN_0090cf63(t.b);
                    }
                }
                ((Str*)(m190 + 0xc))->FUN_00424380(&s);
                m12c = 1;
                FUN_0047f0b0();
                FUN_0047f0b0();
                ctl->f2();
                char* b = s.b;
                s.v = DAT_00a80810;
                if (b)
                {
                    FUN_0090cf63(b);
                }
            }
        }
        c_5->f5();
        c_5->f2();
    }
    return r;
}
#pragma code_seg()
