//@@block 006763C0
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void *, const void *, unsigned);
struct SStr_006763C0 { char *b; char *e; };
struct TN_006763C0 { int pad; TN_006763C0 *parent; TN_006763C0 *left; TN_006763C0 *right; char *kb; char *ke; };
struct TH_006763C0 { int pad; TN_006763C0 *root; };
struct Tree_006763C0 {
    TH_006763C0 *h;
    TH_006763C0 *F(SStr_006763C0 *k);
};
inline const int &Min63_006763C0(const int &a, const int &b) { return b < a ? b : a; }
inline int Cmp63_006763C0(const char *b1, const char *e1, const char *b2, const char *e2)
{
    const int n1 = e1 - b1;
    const int n2 = e2 - b2;
    const int c = memcmp(b1, b2, Min63_006763C0(n1, n2));
    return c != 0 ? c : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
#pragma code_seg(".text$006763C0")
TH_006763C0 *Tree_006763C0::F(SStr_006763C0 *k)
{
    TH_006763C0 *best = h;
    TN_006763C0 *n = best->root;
    while (n != 0)
    {
        if (!(Cmp63_006763C0(n->kb, n->ke, k->b, k->e) < 0)) // KEEP-WORSE: less goes right
        {
            best = (TH_006763C0 *)n;
            n = n->left;
        }
        else
        {
            n = n->right;
        }
    }
    return best;
}
#pragma code_seg()






