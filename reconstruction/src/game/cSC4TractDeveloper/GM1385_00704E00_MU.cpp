//@@block 00704E00
typedef unsigned int uint;
typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key { uint a, b, c; };
struct Dat_00704E00 { int x; int y; ushort w8; };
struct Stats_00704E00 { char p0[8]; int n8; char p1[0x1c - 0xc]; int n1c, n20, n24; int p2; int n2c; int p3; int n34; char p4[0x6c - 0x38]; int n6c; };
struct Ctx_00704E00 { char p[0x90]; Stats_00704E00* st; };
struct A1c_00704E00 { V4 V4 V4 V1 V1 virtual void s14(uint, Key*); V16 V4 V4 virtual Dat_00704E00* s39(uint); };
struct M80_00704E00 { V4 V1 V1 V1 virtual int s7(); virtual int s8(); V16 virtual int s25(); };
struct Prop_00704E00 { V1 V1 virtual void Release(); V4 virtual void* s7(); };
struct Reg_00704E00 { V1 V1 V1 virtual char s3(Key*, uint, Prop_00704E00**, int, int); };
extern Reg_00704E00* DAT_00b43ca8_00704E00;
char FUN_005e8f70_00704E00(Key*, int);
char FUN_005fd390_00704E00(void*, uint, char*);
struct IVec_704E00_00704E00 { int* s; int* f; int* c;
    int* begin() { return s; } int* end() { return f; }
    bool empty() { return begin() == end(); }
    int& operator[](unsigned n) { return *(begin() + n); } };
struct Veh_00704E00 {
    char p0[0x1c]; A1c_00704E00* m1c; char p1[0x80 - 0x20]; M80_00704E00* m80; char p2[0xfc - 0x84]; int mfc; int m100; char p3[0x118 - 0x104]; IVec_704E00_00704E00 m118; int m124; char p5[0x170 - 0x128]; Ctx_00704E00* m170;
    int FUN_00704e00(uint a1, uint a2);
};
#pragma code_seg(".text$00704E00")
int Veh_00704E00::FUN_00704e00(uint a1, uint a2)
{
    Dat_00704E00* d;
    int w, t;
    char flag;
    Key k2;
    Prop_00704E00* pr;
    d = m1c->s39(a1);
    if (d->x != m80->s7()) {
        m170->st->n1c++;
        return 7;
    }
    if (d->y != m80->s8()) {
        m170->st->n20++;
        return 8;
    }
    if (!m118.empty() && d->x > 0 && d->x <= 3) {
        int grp = m118[m124];
        Key k;
        k.a = 0;
        k.b = 0;
        k.c = 0;
        m1c->s14(a1, &k);
        if (!FUN_005e8f70_00704E00(&k, grp)) {
            m170->st->n24++;
            return 9;
        }
    }
    w = d->w8;
    if (w < mfc) {
        m170->st->n2c++;
        return 0xb;
    }
    if (w > m100) {
        m170->st->n34++;
        return 0xd;
    }
    flag = 0;
    k2.a = 0;
    k2.b = 0;
    k2.c = 0;
    m1c->s14(a1, &k2);
    if (DAT_00b43ca8_00704E00->s3(&k2, 0xa52160f5, &pr, 0, 0)) {
        FUN_005fd390_00704E00(pr->s7(), 0x2781283f, &flag);
        pr->Release();
    }
    t = m80->s25();
    switch (t) {
    case 0: case 1:
        if (flag) { m170->st->n8++; return 2; }
        break;
    case 2:
        if (!flag) { m170->st->n8++; return 2; }
        break;
    }
    m170->st->n6c++;
    return 0x1b;
}
#pragma code_seg()








