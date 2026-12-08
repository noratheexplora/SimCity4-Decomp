//@@block 00671CC0
void* __cdecl Alloc_0090CF54(unsigned n);
struct Tag_671c { Tag_671c() {} };
__forceinline const unsigned& Min_671c(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
struct SB_671c { char* s; char* f; char* e;
    void RangeInit(const char* a, const char* b, const Tag_671c& t);  // 0x408420
    __forceinline void Init(const SB_671c* src)
    {
        s = 0;
        f = 0;
        e = 0;
        const char* b = src->s;
        unsigned len = src->f - b;
        unsigned npos = (unsigned)-1;
        const unsigned& n = Min_671c(npos, len);
        Tag_671c t;
        RangeInit(b, b + n, t);
    }
};
struct Str_671c { const void* vt; SB_671c str; int rc; };
extern const void* const vt_671c_a80810[];
struct V_671c { unsigned key; Str_671c s; };
struct N_671c { char color; N_671c* parent; N_671c* left; N_671c* right; V_671c val; };
struct T_671c {
    N_671c* Create(const V_671c& v);   // 0x4B63A0
    N_671c* Copy(N_671c* x, N_671c* p);
};
#pragma code_seg(".text$00671CC0")
N_671c* T_671c::Copy(N_671c* x, N_671c* p)
{
    N_671c* top = Create(x->val);
    top->color = x->color;
    top->left = 0;
    top->right = 0;
    top->parent = p;
    if (x->right)
        top->right = Copy(x->right, top);
    p = top;
    x = x->left;
    while (x != 0)
    {
        N_671c* y = (N_671c*)Alloc_0090CF54(sizeof(N_671c));
        V_671c* v = &y->val;
        if (v)
        {
            v->key = x->val.key;
            const Str_671c* sp = &x->val.s;
            v->s.str.Init(sp ? &sp->str : 0);
            v->s.vt = vt_671c_a80810;
            v->s.rc = 0;
        }
        y->color = x->color;
        y->left = 0;
        y->right = 0;
        p->left = y;
        y->parent = p;
        if (x->right)
            y->right = Copy(x->right, y);
        p = y;
        x = x->left;
    }
    return top;
}
#pragma code_seg()
