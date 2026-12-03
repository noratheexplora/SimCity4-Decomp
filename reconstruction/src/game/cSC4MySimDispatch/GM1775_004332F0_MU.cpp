//@@block 004332F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V4 V1 V1 V1 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void __cdecl FUN_0090cf63_004332F0(void*);
struct Rect_004332F0 { int a, b, c, d; };
struct Pos_004332F0 { int f0; float f4, f8; int fc, f10; };
struct NOcc_004332F0 { V1 V1 virtual void Release(); V16 V16 V16 V4 V4 virtual void V59(int*, int*); };
struct OVec_004332F0 { NOcc_004332F0** b; NOcc_004332F0** e; NOcc_004332F0** c; };
struct Net_004332F0 {
    V4 V4
    virtual int V8(int, int, int, int);
    V16
    virtual char V25(OVec_004332F0*, Rect_004332F0*, int, int, int);
};
extern Net_004332F0* g_b43d54_004332F0;
struct DQ_004332F0 { unsigned char* s_cur; int a, b, c; unsigned char* f_cur; long size(); unsigned char* at(unsigned); bool empty() const { return f_cur == s_cur; } };
struct Sim_004332F0 {
    char p0[0x2c]; int f2c; unsigned f30; char p34[0xf4]; DQ_004332F0 dq;
    void getLocationCellRect_004332F0(Rect_004332F0*, Pos_004332F0*);
    bool snap(Pos_004332F0* p);
};
#pragma code_seg(".text$004332F0")
bool Sim_004332F0::snap(Pos_004332F0* p)
{
    Net_004332F0* net = g_b43d54_004332F0;
    if (net->V8(p->fc, p->f10, 0x849, 0))
    {
        return true;
    }
    Rect_004332F0 r;
    getLocationCellRect_004332F0(&r, p);
    OVec_004332F0 l;
    l.b = 0;
    l.e = 0;
    l.c = 0;
    OVec_004332F0* a_28 = &l;
    if (net->V25(a_28, &r, 1, 1, 0x849))
    {
        NOcc_004332F0* f;
        if (!dq.empty())
        {
            unsigned idx = f30;
            if ((int)idx <= f2c && idx < dq.size())
            {
                int bx = dq.at(idx)[0];
                {
                    int bz = dq.at(idx)[1];
                    int n = l.e - l.b;
                    for (int i = 0; i < n; i++)
                    {
                        int x, z;
                        l.b[i]->V59(&x, &z);
                        if (x == bx && z == bz)
                        {
                            f = l.b[i];
                            if (f)
                            {
                                goto found;
                            }
                            break;
                        }
                    }
                }
            }
        }
        f = l.b[0];
        found:
        int x, z;
        f->V59(&x, &z);
        p->fc = x;
        p->f10 = z;
        p->f4 = (float)(x << 4);
        p->f8 = (float)(z << 4);
        while (l.b != l.e)
        {
            l.e[-1]->Release();
            l.e--;
        }
        if (l.b)
        {
            FUN_0090cf63_004332F0(l.b);
        }
        return true;
    }
    else
    {
        if (l.b)
        {
            FUN_0090cf63_004332F0(l.b);
        }
        return false;
    }
}
#pragma code_seg()
