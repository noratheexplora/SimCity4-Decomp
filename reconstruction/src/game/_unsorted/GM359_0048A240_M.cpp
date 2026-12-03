template <int N> struct Idx_0048A240 {};
template <int N> struct Fill_0048A240 : Fill_0048A240<N - 1> { virtual void f(Idx_0048A240<N>) = 0; };
template <> struct Fill_0048A240<0> {};
struct Svc_0048A240 : Fill_0048A240<0x118 / 4> { virtual void Reg(void *fn, int x) = 0; };
struct Ob_0048A240 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct Nd_0048A240 { Nd_0048A240 *next; int pad; Ob_0048A240 *obj; };
struct It_0048A240 { Nd_0048A240 *cur; void *ht; Nd_0048A240 *Adv_0053DCF0(); };
struct Set_0048A240 { int w0; void *b; void *e; int w3; int count; void Begin_004B0390(It_0048A240 *it); void Clear_008EBA60(); };
extern char DAT_00b216bc;
extern Svc_0048A240 *DAT_00b43c94;
extern Set_0048A240 DAT_00b216c8;
bool __cdecl F_0048A240();
#pragma code_seg(".text$0048A240")
bool __cdecl F_0048A240()
{
    if (DAT_00b216bc) {
        DAT_00b216bc = 0;
        DAT_00b43c94->Reg((void *)F_0048A240, 0);
        if (DAT_00b216c8.count) {
            It_0048A240 it;
            DAT_00b216c8.Begin_004B0390(&it);
            Nd_0048A240 *p = it.cur;
            while (p) {
                p->obj->Release();
                p = p->next;
                if (!p) p = it.Adv_0053DCF0();
                it.cur = p;
            }
            DAT_00b216c8.Clear_008EBA60();
        }
    }
    return true;
}
#pragma code_seg()
