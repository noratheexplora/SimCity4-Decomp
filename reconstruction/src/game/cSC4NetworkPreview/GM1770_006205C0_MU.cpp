struct R361c_006205C0 { void AddRef_004664a0(); };
struct C361c_006205C0 { int a[26]; };
struct Ref361c_006205C0 { R361c_006205C0 *p; Ref361c_006205C0(const Ref361c_006205C0 &o) : p(o.p) { if (p) p->AddRef_004664a0(); } };
struct X361c_006205C0 { C361c_006205C0 c; Ref361c_006205C0 r; };
struct V361c_006205C0 { unsigned key; X361c_006205C0 x; };
inline void *operator new(unsigned, void *p) { return p; }
struct N361c_006205C0 { int color; N361c_006205C0 *parent; N361c_006205C0 *left; N361c_006205C0 *right; V361c_006205C0 val; };
void *__cdecl Alloc361c_006205C0(unsigned n);
void __cdecl Rebal361c_006205C0(N361c_006205C0 *z, N361c_006205C0 **root);
struct T361c_006205C0 {
	N361c_006205C0 *head; unsigned count;
	N361c_006205C0 *Mk_006204b0_006205C0(const V361c_006205C0 *v);
	void Ins(N361c_006205C0 **out, N361c_006205C0 *x, N361c_006205C0 *y, const V361c_006205C0 *v, int w);
};
#pragma code_seg(".text$006205C0")
void T361c_006205C0::Ins(N361c_006205C0 **out, N361c_006205C0 *x, N361c_006205C0 *y, const V361c_006205C0 *v, int w)
{
    N361c_006205C0 *z;
    if (y == head || (w == 0 && (x != 0 || v->key < y->val.key)))
    {
        N361c_006205C0 *t = (N361c_006205C0 *)Alloc361c_006205C0(0x80);
        new (&t->val) V361c_006205C0(*v);
        y->left = t;
        z = t;
        if (y == head)
        {
            head->parent = t;
            head->right = t;
        }
        else
        {
            if (y == head->left)
            {
                head->left = t;
            }
        }
    }
    else
    {
        z = Mk_006204b0_006205C0(v);
        y->right = z;
        if (y == head->right)
        {
            head->right = z;
        }
    }
    z->parent = y;
    z->left = 0;
    z->right = 0;
    Rebal361c_006205C0(z, &head->parent);
    ++count;
    *out = z;
}
#pragma code_seg()
