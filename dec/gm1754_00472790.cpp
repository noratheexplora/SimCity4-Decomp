void __cdecl G154_Free_0090CF63(void *p);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G154_E_00472790 { int x, y, z; W_prmw<bool> c; char pad[3]; W_prmw<int> w; };
struct G154_Vec_00472790 {
    G154_E_00472790 *b, *e, *c;
    G154_Vec_00472790() : b(0), e(0), c(0) {}
    ~G154_Vec_00472790() { if (b) G154_Free_0090CF63(b); }
};
struct G154_Sub_00472790 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();  virtual void V4(int a); char pad[0x4c - 4]; };
struct G154_Item_00472790 {
    char pad0, b1, b2, pad3; int f4, f8, fc, f10;
    char pad[0x4c - 0x14];
    G154_Sub_00472790 *f4c;
    void F00470CA0();
};
struct G154_Svc_00472790 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();  virtual int V22(); };
extern G154_Svc_00472790 *DAT_00b43dc4;
bool __cdecl G154_Fill_00471CF0(unsigned n, int a, G154_Vec_00472790 *v);
struct G154_Cls_00472790 {
    char pad[0x54];
    int f54;
    G154_Item_00472790 **b58, **e58;
    char pad2[0x64 - 0x60];
    bool f64;
    void F();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00472790")
void G154_Cls_00472790::F()
{
    G154_Sub_00472790 *c_408;
    G154_Item_00472790 *it;
    if (!(!f64))
    {
        G154_Vec_00472790 vec;
        DAT_00b43dc4->V22();
        {
            int mode;
            {
                unsigned n = e58 - b58;
                if (n != 0)
                {
                    G154_Vec_00472790 * a_372 = &vec;
                    bool ok = G154_Fill_00471CF0(n, f54, a_372);
                    {
                        G154_E_00472790 *p = vec.b;
                        if (ok && (unsigned)(vec.e - p) == n)
                        {
                            {
                                G154_Svc_00472790 * c_430 = DAT_00b43dc4;
                                mode = c_430->V22();
                            }
                            unsigned i = 0;
                            if (i < n)
                            {
                                int *q = (int *)p + 4;
                                do
                                {
                                    it = b58[i];
                                    it->b2 = ((char *)q)[-4];
                                    *W_addr(it->f4) = q[0];
                                    it->F00470CA0();
                                    it->f8 = q[-4];
                                    it->fc = q[-3];
                                    *W_addr(it->f10) = q[-2];
                                    it->F00470CA0();
                                    if (mode != 1 && it->b1)
                                    {
                                        c_408 = it->f4c;
                                        it->b1 = 0;
                                        if (c_408 != 0)
                                        {
                                            it->f4c->V4(1);
                                        }
                                    }
                                    ++i, q += 5;
                                }
                                while (i < n);
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
