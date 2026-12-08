//@@block 00671AE0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct SL_671a { char* s; char* f; char* e; unsigned char RangeInit(const char*, const char*, const void*); };
struct RZS_671a { const void* vt; SL_671a str; int ref; };
extern const void* const vt_671a_a80810[];
struct V_671a { unsigned char key; RZS_671a s; };
struct N_671a { W_prmw<char> color; N_671a* parent; N_671a* left; N_671a* right; V_671a val; };
N_671a* __stdcall Create_671a(const V_671a*);
void* __stdcall New_671a(unsigned);
struct Tag_671a {};
__forceinline const unsigned& Min_671a(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
struct T_671a { N_671a* Copy(N_671a* x, N_671a* p); };
#pragma code_seg(".text$00671AE0")
N_671a* T_671a::Copy(N_671a* x, N_671a* p)
{
    V_671a *v;
    N_671a* top = Create_671a(&x->val);
    top->color = x->color;
    top->left = 0;
    top->right = 0;
    N_671a* c_27 = p;
    top->parent = c_27;
    if (x->right)
    {
        top->right = Copy(x->right, top);
    }
    x = x->left;
    while (x)
    {
        if (v)
        {
            v->key = x->val.key;
            const RZS_671a* sp = &x->val.s;
            const SL_671a* src = sp ? &sp->str : 0;
            v->s.str.f = 0;
            v->s.str.s = 0;
            Tag_671a tag;
            v->s.str.e = 0;
            const char* a_195 = src->s;
            v->s.str.RangeInit(a_195, src->s + Min_671a((src->f - (*(char* *)&src->s)), ((unsigned)-1)), &tag);
            v->s.vt = vt_671a_a80810;
            *(&v->s.ref) = 0;
        }
        N_671a* y = (N_671a*)New_671a(0x28);
        V_671a *v_s1 = &y->val;
        y->color = x->color;
        y->left = 0;
        y->right = 0;
        p->left = y;
        y->parent = p;
        if (x->right)
        {
            y->right = Copy(x->right, y);
        }
        p = y;
        x = x->left;
    }
    return top;
    p = top;
}
#pragma code_seg()
