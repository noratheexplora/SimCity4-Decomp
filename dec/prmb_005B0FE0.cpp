//@@block 005B0FE0
typedef unsigned int uint;
#define F(o) (this->a[(o) / 4])
extern int DAT_00b0a5d0;
extern int DAT_00b22d54;
extern int DAT_00b0a5d4, DAT_00b0a5d8, DAT_00b0a5dc;
void* __cdecl FUN_0090cf54(uint);
struct VF { int* b; int* e; int* c; short FUN_00676cc0(int*, int*, char*, int, int); };
struct K3 { int a, b, c; };
struct VK { K3* b; K3* e; K3* c; void FUN_0050c3b0(K3*, void*, char*, int, int); };
struct PD { int a[0x82]; void* ctor(); };
struct Sv { char* b; char* e; char* c; __forceinline void init() { b = 0; e = 0; c = 0; char* m = (char*)FUN_0090cf54(8); b = m; e = m; c = m + 8; *m = 0; } };
#define PB(off, ival) { VF* v = (VF*)(p + (off)); int* e = v->e; int* c = v->c; x = (ival); \
  if (e != c) { if (e) *e = (ival); v->e++; } else v->FUN_00676cc0(e, &x, &tag, 1, 1); }
#pragma code_seg(".text$005B0FE0")
void* PD::ctor()
{
    char* p = (char*)this;
    volatile int t14;
    int x;
    char tag;
    F(0) = 0;
    F(4) = 0;
    F(8) = 0;
    F(0xc) = 0x40000000;
    F(0x10) = 0x40000000;
    F(0x18) = 0;
    F(0x1c) = 0;
    F(0x14) = 0x3f800000;
    F(0x20) = 0xbf800000;
    F(0x24) = 0xbf800000;
    F(0x28) = 0xbf800000;
    F(0x2c) = 0xbf800000;
    F(0x30) = 0;
    F(0x34) = 0x3f800000;
    F(0x38) = 0;
    F(0x3c) = 0;
    F(0x40) = 0x3f800000;
    F(0x44) = 0;
    F(0x48) = 0;
    F(0x4c) = 0;
    {
        float a;
        float b;
        *(int*)&a = DAT_00b0a5d0;
        *(int*)&b = *(int*)&a;
        float n = -a;
        *(int*)(p + 0x54) = *(int*)&n;
        int ic = *(int*)&b;
        *(int*)(p + 0x58) = *(int*)&n;
        *(float*)(p + 0x50) = n;
        F(0x64) = ic;
        F(0x60) = ic;
        F(0x5c) = ic;
    }
    VF* v88 = (VF*)(p + 0x88);
    F(0x68) = 0;
    F(0x6c) = 0;
    F(0x70) = 0;
    F(0x74) = 0;
    F(0x78) = 0;
    {
        int t = DAT_00b22d54;
        F(0x80) = t;
        int u = t;
        F(0x7c) = u;
        (v88->e) = 0;
        F(0x84) = u;
        ((v88->b)) = 0;
        v88->c = 0;
        F(0x94) = 0;
        F(0x98) = 0;
        F(0x9c) = 0;
        F(0xa0) = 0;
        F(0xa4) = 0;
        F(0xa8) = 0;
        F(0xac) = 0;
        F(0xb0) = 0;
        F(0xb4) = 0;
        F(0xb8) = 0;
        F(0xbc) = 0;
        F(0xc0) = 0;
        F(0xc4) = 0;
        F(0xc8) = 0;
        F(0xcc) = 0;
        volatile int c_63 = t14;
        t14 = t;
    }
    F(0xd0) = 0;
    char* c_187 = p;
    char* c_1160 = c_187;
    *(char*)(c_1160 + 0xd4) = 0;
    *(char*)(c_1160 + 0xd5) = 0;
    F(0xd8) = 0;
    F(0xdc) = 0;
    int t2 = DAT_00b22d54;
    {
        int t = DAT_00b22d54;
        F(0xe4) = t;
        unsigned u = t;
        F(0xe0) = u;
        F(0xe8) = u;
        F(0xec) = 0;
        F(0xf0) = 0;
        t14 = t;
    }
    {
        F(0xf8) = t2;
        int u;
        u = t2;
        F(0xf4) = u;
        F(0xfc) = u;
    }
    F(0x100) = 0;
    F(0x104) = 0;
    F(0x108) = 0;
    F(0x10c) = 0;
    F(0x110) = 0;
    F(0x114) = 0;
    F(0x118) = 0x3f800000;
    F(0x11c) = 0;
    F(0x120) = 0;
    F(0x124) = 0x3f800000;
    F(0x128) = 0;
    F(0x12c) = 0;
    F(0x130) = 0;
    F(0x134) = 0;
    F(0x138) = 0;
    F(0x13c) = 0;
    F(0x140) = 0;
    F(0x144) = 0;
    F(0x148) = 0;
    F(0x14c) = 0xce6e6b28;
    F(0x150) = 0;
    F(0x154) = 0x3f800000;
    F(0x158) = 0xc61c4000;
    F(0x15c) = 0x461c4000;
    t14 = t2;
    ((Sv*)(c_1160 + 0x160))->init();
    char* c_73 = c_1160;
    *(short*)(c_73 + 0x16c) = 0;
    *(short*)(c_73 + 0x16e) = 1;
    F(0x170) = 0x3f800000;
    F(0x174) = 0x40a00000;
    F(0x178) = 0x40a00000;
    F(0x17c) = 0x42480000;
    F(0x180) = 0x42480000;
    F(0x184) = 0x3dcccccd;
    F(0x188) = 0x3e4ccccd;
    {
        int t = DAT_00b22d54;
        F(0x190) = t;
        int u = t;
        F(0x18c) = u;
        F(0x198) = 0;
        F(0x19c) = 0;
        F(0x1a0) = 0;
        F(0x194) = u;
        F(0x1a4) = 0;
        F(0x1a8) = 0;
        F(0x1ac) = 0;
        F(0x1b0) = 0x3f800000;
        F(0x1b4) = 0;
        t14 = t;
    }
    F(0x1b8) = 0;
    F(0x1bc) = 0;
    F(0x1c0) = 0;
    F(0x1c4) = 0;
    F(0x1cc) = 0;
    F(0x1d0) = 0;
    F(0x1d4) = 0;
    F(0x1d8) = 0;
    F(0x1dc) = 0;
    F(0x1e0) = 0;
    F(0x1e4) = 0;
    F(0x1e8) = 0;
    F(0x1ec) = 0;
    F(0x1f0) = 0x40800000;
    F(0x1f4) = 0;
    F(0x1f8) = 0;
    F(0x1fc) = 0;
    F(0x200) = 0x40800000;
    {
        int* e = v88->e;
        if (e != v88->c)
        {
            if (e != 0)
            {
                *e = 0x41f00000;
            }
            v88->e++;
        }
        else
        {
            v88->FUN_00676cc0(e, &x, &tag, 1, 1);
        }
        x = 0x41f00000;
    }
    {
        K3* e = ((VK*)(c_187 + 0x94))->e;
        if (((VK*)(c_187 + 0x94))->c != e)
        {
            if (e != 0)
            {
                e->a = DAT_00b0a5d4;
                e->b = DAT_00b0a5d8;
                e->c = DAT_00b0a5dc;
            }
            ((VK*)(c_187 + 0x94))->e++;
        }
        else
        {
            ((VK*)(c_187 + 0x94))->FUN_0050c3b0(e, &DAT_00b0a5d4, &tag, 1, 1);
        }
    }
    PB(0xa0, 0x3f800000)
  PB(0xac, 0x3f800000)
  PB(0xb8, 0x3f800000)
  PB(0xc4, 0)
  PB(0x1f4, 0x43c80000)
  return this;
}
#pragma code_seg()
