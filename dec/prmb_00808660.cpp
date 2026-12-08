// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cS3DResSpriteAnimFactory_VT {        // vtable 00abd714, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int CreateInstance(int, int, int, int, int);   // +0xc
    virtual int CreateInstance_4(int, int, int, int, int);   // +0x10
    virtual int Read(int, int);   // +0x14
    virtual int Write(int, int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int CreateInstance_8(int, int, int);   // +0x20
    virtual int slot9(int, int, int);   // +0x24
    virtual int SerialRead(int, int);   // +0x28
    virtual int DoWinProcMessage(int, int);   // +0x2c
};
// ---- end generated types ----
//@@block 00808660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct CfgRec { int a, b; int m8; };
struct CfgInner { V1 V1 V1 virtual CfgRec* Info(CfgRec*); };
struct CfgStream { V1 V1 V1 virtual CfgInner* Get(); V4 V4 V1 virtual char Read(void*); };
struct CfgHdr {
    unsigned m0, m4, m8, mc, m10;
    unsigned a[5];
    union { float f[5]; int fi[5]; };
    W_prmw<int> m3c;
};
extern int DAT_00abd668[];
#pragma code_seg(".text$00808660")
char __stdcall FUN_00808660(char* a1, CfgStream* s)
{
    unsigned idx;
    unsigned maxv;
    unsigned magic;
    {
        CfgRec loc;
        CfgHdr* h = (CfgHdr*)(a1 + 0x1c);
        char ok;
        CfgStream* c_114 = *(CfgStream* volatile*)&s;
        CfgStream* c_77 = c_114;
        {
            void* a_9 = &h->m0;
            if (c_77->Read(&magic) && magic == 0x29a5d1ec && c_77->Read(a_9) && c_77->Read(&h->m4)
        && c_77->Read(&h->m8) && c_77->Read(&h->mc) && c_77->Read(&h->m10))
            {
                ok = 1;
            }
            else
            {
                ok = 0;
            }
        }
        CfgRec c_215 = loc;
        unsigned base = c_77->Get()->Info(&loc)->m8;
        unsigned n = 0;
        unsigned v;
        if (ok)
        {
            unsigned* volatile p = h->a;
            while (1)
            {
                if (!ok || !(c_77->Read(&v)))
                {
                    ok = 0;
                }
                else
                {
                    ok = 1;
                }
                p++;
                if (n < 5)
                {
                    int t;
                    if (2 > n)
                    {
                        t = 0;
                        v = t;
                    }
                    else
                    {
                        t = v;
                    }
                    if (t < base)
                    {
                        t += base;
                        v = t;
                    }
                    *p = t;
                    n++;
                }
                else
                {
                    goto L5;
                }
                if (!ok)
                {
                    break;
                }
            }
        }
        return 0;
        L5:
        if (ok == 0)
        {
            return 0;
        }
        {
            s = (CfgStream*)(&h->m3c);
            if (!c_77->Read(s))
            {
                return 0;
            }
        }
        {
            unsigned t;
            maxv = 0;
            int one = 0x3f800000;
            t = h->a[4];
            t = h->a[2];
            t = h->a[3];
            if (t != maxv)
            {
                idx = 3;
                h->fi[3] = one;
                maxv = t;
            }
            else
            {
                if (maxv)
                {
                    h->a[3] = maxv;
                    h->f[3] = 73.0f / (float)DAT_00abd668[idx];
                }
            }
            if (maxv != t)
            {
                idx = 1;
                h->fi[1] = one;
                maxv = t;
            }
            else
            {
                if (maxv)
                {
                    h->f[1] = 16.0f / (float)DAT_00abd668[idx];
                    h->a[1] = maxv;
                }
            }
            if (t != maxv)
            {
                idx = 2;
                maxv = t;
                h->fi[2] = one;
            }
            else
            {
                if (maxv)
                {
                    h->f[2] = 32.0 / (float)DAT_00abd668[idx];
                    h->a[2] = maxv;
                }
            }
            if (t)
            {
                idx = 4;
                h->fi[4] = one;
                maxv = t;
            }
            else
            {
                idx = v;
            }
            t = h->a[0];
            t = h->a[1];
            if (maxv != t)
            {
                idx = 0;
                h->fi[0] = one;
                maxv = t;
            }
            else
            {
                if (maxv)
                {
                    h->a[0] = maxv;
                    h->f[0] = 8.0f / (float)DAT_00abd668[idx];
                }
            }
            if (!maxv)
            {
                return 0;
            }
            {
                unsigned b = base;
                if (h->a[4] != b)
                {
                    return 1;
                }
                maxv = 0;
                t = h->a[0];
                t = h->a[2];
                if (t == b)
                {
                    if (maxv)
                    {
                        h->a[1] = maxv;
                        h->f[1] = 16.0 / (float)DAT_00abd668[idx];
                    }
                    t = h->a[1];
                    t = h->a[3];
                }
                else
                {
                    idx = 1;
                    maxv = t;
                    t = h->a[1];
                    t = h->a[3];
                }
                if (b != t)
                {
                    idx = 0;
                    maxv = t;
                }
                if (t != b)
                {
                    idx = 3;
                    maxv = t;
                }
                else
                {
                    if (maxv != 0)
                    {
                        h->a[3] = maxv;
                        h->f[3] = 73.0f / (float)DAT_00abd668[idx];
                    }
                }
                if (h->a[4] == b)
                {
                    if (maxv)
                    {
                        h->a[4] = maxv;
                    }
                    h->f[4] = 146.0f / (float)DAT_00abd668[idx];
                    return 1;
                }
                else
                {
                    return 1;
                }
                if (t != b)
                {
                    maxv = t;
                    idx = 2;
                }
                else
                {
                    if (maxv)
                    {
                        h->f[2] = 32.0f / (float)DAT_00abd668[idx];
                        h->a[2] = maxv;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
