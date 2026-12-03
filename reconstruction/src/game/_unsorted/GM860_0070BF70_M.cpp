//@@block 0070BF70
#ifndef GM860_PNEW
#define GM860_PNEW
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
#endif
struct Sub_70BF { char d[0x40]; Sub_70BF(const Sub_70BF&); };
struct Sec_70BF { Sub_70BF s1, s2; };
struct Key_70BF { int a, b; };
struct Val_70BF { Key_70BF k; Sec_70BF s; };
struct N_70BF { int color; N_70BF* parent; N_70BF* left; N_70BF* right; Val_70BF v; };
struct It_70BF { N_70BF* p; It_70BF(N_70BF* q) : p(q) {} };
void* FUN_0090cf54(unsigned);
void FUN_0040d5e0(N_70BF*, N_70BF**);
struct T_70BF {
    N_70BF* head; int cnt;
    N_70BF* create(const Val_70BF&);
    It_70BF ins(N_70BF* x, N_70BF* y, const Val_70BF& v, int w);
};
#pragma code_seg(".text$0070BF70")
It_70BF T_70BF::ins(N_70BF* x, N_70BF* y, const Val_70BF& v, int w)
{
    N_70BF* z;
    if (y == head || (w == 0 && (x != 0 || v.k.a < y->v.k.a || (!(y->v.k.a < v.k.a) && v.k.b < y->v.k.b)))) {
        z = (N_70BF*)FUN_0090cf54(0x98);
        new (&z->v) Val_70BF(v);
        y->left = z;
        if (y == head) { head->parent = z; head->right = z; }
        else if (y == head->left) head->left = z;
    } else {
        z = create(v);
        y->right = z;
        if (y == head->right) head->right = z;
    }
    z->parent = y;
    z->left = 0;
    z->right = 0;
    FUN_0040d5e0(z, &head->parent);
    ++cnt;
    return It_70BF(z);
}
#pragma code_seg()



