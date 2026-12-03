//@@block 0063FBF0
#ifndef GM1272_PNEW
#define GM1272_PNEW
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
#endif
struct Z_63FB { int v; Z_63FB() : v(0) {} };
struct Sub_63FB { int f0; Z_63FB p1, p2, p3, p4; void Init(const Sub_63FB &o);
    Sub_63FB(const Sub_63FB &o) { Init(o); } };
struct Key_63FB { int a, b; };
struct Val_63FB { Key_63FB k; Sub_63FB s; };
struct N_63FB { int color; N_63FB* parent; N_63FB* left; N_63FB* right; Val_63FB v; };
struct It_63FB { N_63FB* p; It_63FB(N_63FB* q) : p(q) {} };
void* FUN_0090cf54(unsigned);
void FUN_0040d5e0(N_63FB*, N_63FB**);
struct T_63FB {
    N_63FB* head; int cnt;
    N_63FB* create(const Val_63FB&);
    It_63FB ins(N_63FB* x, N_63FB* y, const Val_63FB& v, int w);
};
#pragma code_seg(".text$0063FBF0")
It_63FB T_63FB::ins(N_63FB* x, N_63FB* y, const Val_63FB& v, int w)
{
    N_63FB* z;
    if (y == head || (w == 0 && (x != 0 || v.k.a < y->v.k.a || (!(y->v.k.a < v.k.a) && v.k.b < y->v.k.b)))) {
        z = (N_63FB*)FUN_0090cf54(0x2c);
        new (&z->v) Val_63FB(v);
        y->left = z;
        if (y == head) { head->parent = z; head->right = z; }
        else if (y == head->left) head->left = z;
    } else {
        z = create(v);
        y->right = z;
        if (y == head->right) head->right = z;
    }
    z->left = 0;
    z->right = 0;
    z->parent = y;
    FUN_0040d5e0(z, &head->parent);
    ++cnt;
    return It_63FB(z);
}
#pragma code_seg()

