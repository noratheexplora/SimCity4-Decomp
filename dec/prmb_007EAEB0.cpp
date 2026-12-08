//@@block 007EAEB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* FUN_005e55e0(unsigned);
struct Win {
    V1
    virtual void s1();
    V4 V4 V4
    virtual void s14(void*);
    V4 V4
    virtual void s23();
    V1 V1 V1
    virtual void s27(int);
    V4 V1 V1
    virtual Win* s34(int);
    V4 V1 V1
    virtual int s41();
    virtual int s42();
    virtual int s43();
    virtual int s44();
    V4 V4 V1
    virtual void s54(int*);
    V4 V1
    virtual void s60();
    V1 V1 V1
    virtual void s64(unsigned);
    V4
    virtual void s69();
    virtual void s70();
    V4 V4 V1 V1 V1
    V1 V1 V1 V1
    virtual void s86(Win*);
};
struct C {
    V1
    virtual void s1();
    virtual void s2();
    virtual Win* s3();
    virtual void s4(int);
    V1 V1 V1 V1 V1
    virtual void s10(unsigned);
    virtual void s11(unsigned);
    V4 V1 V1 V1
    virtual void s19(int);
    C* FUN_00799dd0();
};
struct M3D { V4 V1 virtual int s5(int, int); V4 V4 V4 V1 V1 virtual int s20(); };
struct Obj { V4 V1 V1 V1 virtual int s7(); virtual int s8(); virtual char s9(); };
struct Menu {
    V1 V1 V1
    virtual Win* s3();
    V4
    virtual Obj* s8();
    V1
    virtual void s10(int);
    V1
    virtual void s12(int, int, int);
    virtual int* s13(int*, unsigned);
    virtual unsigned s14();
    V1
    virtual void s16(int);
    V4 V1
    virtual void s22(C*);
};
struct Frame {
    V1
    virtual void s1();
    virtual void s2();
    virtual void* s3();
    virtual void s4(int, int, int, int, int, int, int, int);
    virtual void s5(int, int, int, int, int, int);
    virtual void s6(int*);
    Frame* FUN_0079aff0();
};
struct FrameW { void* vt; Win w; };
struct Sub { V4 V4 virtual char s8(); V4 V1 V1 virtual void s15(Menu*); };
struct G { V64 V16 V1 V1 virtual Sub* s82(); };
extern G* DAT_00b43cec;
struct SL { int f0; unsigned f4; char r[0x28]; void FUN_00602b00(void*, int, int); void FUN_00602be0(); };
#define F(T,o) (*(T*)((char*)this+(o)))
struct View : Win {
    char FUN_007e5960(int, int);
    void FUN_007e9fa0(int, int, int);
    void FUN_007eaeb0(int id, Win* parent, int childId, Menu* menu, int strId, int* sel);
};
#pragma code_seg(".text$007EAEB0")
void View::FUN_007eaeb0(int id, Win* parent, int childId, Menu* menu, int strId, int* sel)
{
    if (F(int, 0x204) != 0)
    {
        if (F(int, 0x204) == id)
        {
            s60();
            return;
        }
        s60();
    }
    menu->s12(0x2c, 0x2c, 5);
    Win* w0c = &F(Win, 0xc);
    menu->s3()->s86(w0c);
    unsigned rows = menu->s14();
    if (rows < 1)
    {
        rows = 1;
    }
    else
    {
        if (rows > 8)
        {
            rows = 8;
        }
    }
    if (w0c->s42() <= 600 && rows > 6)
    {
        rows = 6;
    }
    int tmp[2];
    int pair[2];
    int* pp = menu->s13(tmp, rows);
    pair[0] = pp[0];
    pair[1] = pp[1];
    void* mem = FUN_005e55e0(0x1b4);
    C* c = mem ? ((C*)mem)->FUN_00799dd0() : 0;
    if (c)
    {
        c->s1();
    }
    c->s11(0xa85f1a83);
    c->s10(0xe9c86c9d);
    c->s3()->s70();
    c->s4(F(M3D*, 0x3d8)->s5(8, 5));
    c->s19(F(M3D*, 0x3d8)->s20());
    menu->s22(c);
    s27(0);
    Win* child = parent->s34(childId);
    childId = (int)(child->s41() / 2);
    childId += child->s43();
    childId += parent->s43();
    int yy = child->s42() / 2;
    int y = yy + child->s44() + parent->s44();
    long z = F(Win*, 0x18c)->s44();
    unsigned key[3];
    key[0] = 0x856ddbac;
    key[1] = 0x46a006b0;
    key[2] = strId;
    SL buf;
    buf.FUN_00602b00(key, 1, 0);
    int text = buf.f4;
    void* mem2 = FUN_005e55e0(0x150);
    Frame* f = mem2 ? ((Frame*)mem2)->FUN_0079aff0() : 0;
    if (f)
    {
        f->s1();
    }
    Win* fw = &((FrameW*)f)->w;
    fw->s64(0x8a6e61e0);
    w0c->s14(f->s3());
    f->s4(text, 0x35, 0x19, 0x50, 0x35, 4, 0x1b, 0x1d);
    f->s5(pair[0], pair[1], childId, y, 10, z - 10);
    fw->s23();
    fw->s69();
    F(Win*, 0x1fc) = fw;
    fw->s1();
    F(int, 0x204) = id;
    int rect[4];
    f->s6(rect);
    menu->s3()->s54(rect);
    menu->s3()->s64(0x8a2cad8b);
    fw->s14(menu->s3());
    fw->s86(menu->s3());
    char handled = 0;
    if (DAT_00b43cec)
    {
        Sub* sub = DAT_00b43cec->s82();
        if (sub && sub->s8())
        {
            sub->s15(menu);
            handled = 1;
        }
    }
    F(int*, 0x208) = sel;
    int* c_134 = sel;
    if (c_134)
    {
        menu->s16(sel[0]);
        menu->s10(sel[1]);
        if (!handled && sel[1])
        {
            Obj* o = menu->s8();
            int ob = o->s7();
            id = (int)(o->s8());
            if (o->s9() && !FUN_007e5960(ob, id))
            {
                FUN_007e9fa0(ob, id, 0);
            }
            else
            {
                menu->s10(0);
            }
        }
    }
    f->s2();
    buf.FUN_00602be0();
    c->s2();
}
#pragma code_seg()
