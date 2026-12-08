//@@block 00656150
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Tag876 {};
struct Col876 { unsigned char b, g, r, a; };
struct Vtx876 { float x, y, z; Col876 c; float u, v; int _pad_prm[3]; };
struct VV876 { Vtx876* b; Vtx876* e; Vtx876* cap; void Ins82cdf0(Vtx876* pos, const Vtx876* v, Tag876* t, bool n, int z);
    __forceinline void Push(const Vtx876& t, Tag876* tg) {
        if (e != cap) { if (e) *e = t; e++; }
        else Ins82cdf0(e, &t, tg, 1, 1);
    }
};
Vtx876* Copy6240d0(Vtx876* f, Vtx876* l, Vtx876* r, Tag876* t, int z);
struct Dsp876 { V16 V4 V4 V4 V1 V1  V1 virtual void Mark(void*, int); };
extern Dsp876* g_b43dd0;
struct Rend876 {
    V16 V16 V4 V4 V1 V1 virtual void Upd(void*, void*);
    char p0[0x2f - 4]; unsigned unsigned unsigned char f2f; char p1[0x3c - 0x30]; int* vbp; char p2[0xac - 0x40];
    VV876 v; char p3[0x160 - 0xb8]; float f160[4]; char p4[0x17c - 0x170]; bool b17c; char p5[23];
    char a180[0x7]; char a18c[0x4e]; Vtx876 src[4];
    void F();
};
#pragma code_seg(".text$00656150")
void Rend876::F()
{
    int ord[4];
    ord[0] = 1;
    ord[1] = 0;
    ord[2] = 2;
    Vtx876* c_29 = v.e;
    Vtx876* c_64 = *(Vtx876* volatile*)&v.e;
    {
        Tag876 tg;
        v.e = Copy6240d0(c_29, c_29, v.b, &tg, 0);
    }
    {
        Vtx876 t;
        {
            Tag876 tg_s1;
            for (int i = 0; i <= 3; i++)
            {
                int k;
                k = ord[i];
                {
                    float y;
                    y = f160[k];
                    {
                        t.y = y;
                        Vtx876 t_s1 = src[k];
                        t_s1.c.r = 0x7f;
                        t_s1.c.g = 0x87;
                        t_s1.c.b = 0xe8;
                        t_s1.c.a = 0x64;
                        v.Push(t_s1, &tg_s1);
                    }
                }
            }
        }
    }
    ord[3] = 3;
    if (!b17c)
    {
        b17c = 1;
        Upd(a180, a18c);
        if (f2f & 2)
        {
            void* a_350 = (char*)this + (*(int* volatile*)&vbp)[1] + 0x3c;
            g_b43dd0->Mark(a_350, 3);
        }
    }
}
#pragma code_seg()
