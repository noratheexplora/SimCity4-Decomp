template<int N> struct G166B_Idx_00446210 {};
template<int N> struct G166B_Fill_00446210 : G166B_Fill_00446210<N-1> { virtual void f(G166B_Idx_00446210<N>) = 0; };
template<> struct G166B_Fill_00446210<0> {};
struct G166B_D_00446210 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *Val(); };
struct G166B_C_00446210 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G166B_D_00446210 *Get(); };
struct G166B_B_00446210 : G166B_Fill_00446210<0xc0/4> { virtual G166B_C_00446210 *Sub(); };
struct G166B_A_00446210 : G166B_Fill_00446210<0x38/4> { virtual G166B_B_00446210 *Find(unsigned id); };
struct G166B_F_00446210 : G166B_Fill_00446210<0xcc/4> { virtual bool Query(void *x, unsigned a, void *buf); };
extern unsigned DAT_00b21418;
struct G166B_Buf_00446210 { int a[7]; unsigned res; };
struct G166B_Obj_00446210 {
    int p0[8];
    G166B_F_00446210 *f;
    G166B_A_00446210 *a;
    void Get(unsigned *out, unsigned id, unsigned arg);
};
#pragma code_seg(".text$00446210")
void G166B_Obj_00446210::Get(unsigned *out, unsigned id, unsigned arg)
{
    G166B_B_00446210 *b = a->Find(id);
    if (b != 0)
    {
        G166B_C_00446210 *c = b->Sub();
        if (c)
        {
            G166B_Buf_00446210 buf;
            buf.res = 0;
            void *x = c->Get()->Val();
            void * c_330 = x;
            if (f->Query(c_330, arg, &buf))
            {
                *out = buf.res;
                return;
            }
        }
    }
    unsigned * c_329 = *(unsigned * volatile*)&out;
    unsigned *o = c_329;
    *o = DAT_00b21418;
}
#pragma code_seg()
