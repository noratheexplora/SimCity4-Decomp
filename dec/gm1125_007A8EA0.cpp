// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMiniMap_00ab837c_VT {        // vtable 00ab837c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinMiniMap_00ab838c_VT {        // vtable 00ab838c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetOverlay(int);   // +0x10
    virtual int SetDefaultZoneColor(int);   // +0x14
    virtual int SetDefaultZoneColorToTrans();   // +0x18
    virtual int SetZoneColor(int, int);   // +0x1c
    virtual int SetFlags(int, int);   // +0x20
    virtual int Update();   // +0x24
};
// ---- end generated types ----
//@@block 007A8EA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Unk {
    virtual char QueryInterface(uint id, void** out);
};
struct Win {
    V1 V1
    virtual void Release();
    V16 V16 V16 V4 V4
    virtual void f59(uint* x, uint* z);
};
struct Ref {
    Win* p;
    void** FUN_004f20a0();
};
struct Rc4 { int a[4]; };
struct Msg {
    V4
    virtual uint f4();
    V4
    virtual int f9();
    virtual Unk* f10();
    V1 V1 V1
    virtual int f14();
    virtual Rc4* f15();
    V1 V1 V1
    virtual int f19();
};
struct Thing { V4 V1 V1 virtual int f6(); };
struct Sys { V16 V16 V16 V1 virtual Thing* f49(); };
extern Sys* DAT_00b43cec;
struct Sub4 { V4 V4 V1 virtual void f9(); };
struct MapBase {
    V64 V16 V4 V4 V4
    virtual void f92();
    void FUN_007a8b40();
    void FUN_007a71f0(int* rect);
    void FUN_007a77e0();
    void FUN_007a66c0();
    void FUN_007a7450();
};
char FUN_007a6590(MapBase* b);
void FUN_005e5620(void* p);
struct MiniMap {
    int p0;
    char f4;
    char pad[7];
    uint w, h;
    char _14[8];
    float timer;
    char _20[2];
    char m22, m23;
    char _24[0x14];
    void* m38;
    char _3c[0x884 - 0x3c];
    uint* bits;
    __forceinline MapBase* base() { return (MapBase*)((char*)this - 0xdc); }
    __forceinline Sub4* sub() { return (Sub4*)((char*)this - 4); }
    char FUN_007a8ea0(Msg* m);
};
#pragma code_seg(".text$007A8EA0")
char MiniMap::FUN_007a8ea0(Msg* m)
{
    int r[4];
    uint id = m->f4();
    switch (id)
    {
        case 0x26d31ec1:
        {
            MapBase* b = base();
            b->FUN_007a8b40();
            sub()->f9();
            b->f92();
            return 1;
        }
        case 0x7699455:
        {
            Rc4* s = m->f15();
            *(Rc4*)r = *s;
            base()->FUN_007a71f0(r);
            return 1;
        }
        case 0x26d31ec2:
        base()->FUN_007a77e0();
        return 1;
        case 0x278e6003:
        case 0x678e6e3a:
        case 0x89171496:
        {
            uint lo = m->f14() & 0xffff;
            uint rt = m->f9() & 0xffff;
            uint top = (uint)m->f14() >> 16;
            uint left = (uint)m->f9() >> 16;
            r[0] = left;
            r[1] = top;
            r[2] = rt;
            r[3] = lo;
            base()->FUN_007a71f0(r);
            return 1;
        }
        case 0x86ad10ee:
        {
            MapBase* b = base();
            if (FUN_007a6590(b))
            {
                int v = m->f19();
                if ((timer += *(float*)&v) > 1000.0f)
                {
                    Sub4* sb = sub();
                    timer = 0;
                    sb->f9();
                    if ((f4 & 0x10) && DAT_00b43cec->f49()->f6())
                    {
                        m23 = 1;
                    }
                }
                if (!m23)
                {
                    return 1;
                }
                else
                {
                    b->f92();
                    m23 = 0;
                    return 1;
                }
            }
            else
            {
                FUN_005e5620(m38);
                m38 = 0;
                return 1;
            }
        }
        case 0x99ef1142:
        case 0x99ef1143:
        {
            Unk* u = m->f10();
            if (m->f19() == (int)0xc772bf98)
            {
                Ref p;
                p.p = 0;
                if (u->QueryInterface(0xa821ef94, p.FUN_004f20a0()))
                {
                    uint x, z;
                    p.p->f59(&x, &z);
                    if (x < w && z < h)
                    {
                        uint bit = (w * z + x) * 2;
                        bits[bit >> 5] &= ~(1 << (bit & 0x1f));
                    }
                    if (id == 0x99ef1143)
                    {
                        r[0] = x;
                        r[2] = x;
                        r[1] = z;
                        r[3] = z;
                        base()->FUN_007a71f0(r);
                    }
                    else
                    {
                        m22 = 1;
                    }
                }
                if (p.p)
                {
                    p.p->Release();
                }
                return 1;
            }
            else
            {
                return 1;
            }
        }
        case 0xa6b79602:
        {
            int* a = (int*)m->f10();
            int* b = m->f15()->a;
            if (a[1] != b[1])
            {
                base()->FUN_007a66c0();
            }
            if (a[0] == b[0])
            {
                return 1;
            }
        }
        case 0xa6b79612:
        m23 = 1;
        return 1;
        default:
        return 0;
        case 0xc53d10aa:
        {
            int a = m->f9();
            int b = m->f14();
            if (a == 0x690f693f && b == (int)0x8a356f2c)
            {
                base()->FUN_007a7450();
            }
            return 1;
        }
    }
}
#pragma code_seg()


