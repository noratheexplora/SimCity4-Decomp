template <class T> struct W_prmw_005FDEF0 { T v; W_prmw_005FDEF0() {} W_prmw_005FDEF0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005FDEF0 &operator=(T x) { v = x; return *this; } };
struct Pool_005FDEF0 { int pad[2]; int *fr; int cnt; };
struct PA_005FDEF0 { int pad0; Pool_005FDEF0 *p; int *Alloc(); };
extern PA_005FDEF0 DAT_00b0a9e8_005FDEF0;
struct Sub_005FDEF0 { void Init(); };
struct Obj_005FDEF0 { virtual void v0_005FDEF0(); virtual void AddRef(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5_005FDEF0(); virtual void v6_005FDEF0(); virtual void S1c(int); int *sub; int pad[4]; W_prmw_005FDEF0<int> val; };
template <int N> struct Idx_005FDEF0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_005FDEF0<N>) = 0; };
template <> struct Fill<0> {};
struct C : Fill<15> { virtual void S3c(Obj_005FDEF0 *, int) = 0; };
#pragma code_seg(".text$005FDEF0")
void __fastcall F_005FDEF0_005FDEF0(C *c, int, int b, int a, int d)
{
    if (a != 0)
    {
        int *p = (int *)DAT_00b0a9e8_005FDEF0.p->fr;
        if (0 == p)
        {
            p = DAT_00b0a9e8_005FDEF0.Alloc();
        }
        DAT_00b0a9e8_005FDEF0.p->fr = (int *)*p;
        DAT_00b0a9e8_005FDEF0.p->cnt++;
        *p = 0xaa6c54;
        ((Sub_005FDEF0 *)(p + 1))->Init();
        p[1] = 0xaa6788;
        *p = 0xaa6988;
        ((Obj_005FDEF0 *)p)->val = b;
        ((Obj_005FDEF0 *)p)->AddRef();
        ((Obj_005FDEF0 *)p)->S1c(a);
        c->S3c((Obj_005FDEF0 *)p, d);
        ((Obj_005FDEF0 *)p)->Rel();
    }
}
#pragma code_seg()
