//@@block 00600C20
struct A10Tag_00600C20 { };
struct A10S_00600C20 {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const A10Tag_00600C20& t);
    __forceinline A10S_00600C20& operator=(const A10S_00600C20& r) { if (&r != this) { A10Tag_00600C20 t; assign(r.b, r.e, t); } return *this; }
};
struct A10R_00600C20 : A10S_00600C20 { virtual void v0_00600C20(); __forceinline A10S_00600C20& str() { return *this; } };
typedef bool (__cdecl *A10Fn)(A10R_00600C20* tok, A10R_00600C20* out, void* ctx);
struct A10N1_00600C20 { char p[0x24]; A10R_00600C20 val; };
struct A10N2_00600C20 { char p[0x24]; A10Fn fn; void* ctx; };
struct A10N3_00600C20 { char p[8]; A10N3_00600C20* left; char pc[4]; A10Fn fn; void* ctx; };
struct A10M1_00600C20 { A10N1_00600C20* hdr; int size; int x; A10N1_00600C20* find(A10R_00600C20* k); };
struct A10M2_00600C20 { A10N2_00600C20* hdr; unsigned size; int x; A10N2_00600C20* find(A10R_00600C20* k); };
struct A10It_00600C20 { A10N3_00600C20* n; void incr(); };
void __cdecl A10_MakeHTMLClean_00600C20(A10R_00600C20* s);
struct A10Det_00600C20 {
    char p0[8]; A10M1_00600C20 m1; A10M2_00600C20 m2; A10N3_00600C20* hdr; int size; int p28; bool clean;
    bool ConvertToken(A10R_00600C20* tok, A10R_00600C20* out);
};
#pragma code_seg(".text$00600C20")
bool A10Det_00600C20::ConvertToken(A10R_00600C20* tok, A10R_00600C20* out)
{
    A10N1_00600C20* n1 = m1.find(tok);
    if (n1 != m1.hdr)
    {
        A10R_00600C20 *v = &n1->val; out->A10S_00600C20::operator=(*static_cast<A10S_00600C20*>(v));
        if (clean)
        {
            A10_MakeHTMLClean_00600C20(out);
        }
        return true;
    }
    A10N2_00600C20* n2 = m2.find(tok);
    if (n2 != m2.hdr && n2->fn(tok, out, n2->ctx))
    {
        if (clean)
        {
            A10_MakeHTMLClean_00600C20(out);
        }
        return true;
    }
    if (size != 0)
    {
        A10N3_00600C20* h = hdr;
        A10It_00600C20 it;
        for (it.n = h->left; it.n != h; it.incr())
        {
            if (it.n->fn(tok, out, it.n->ctx))
            {
                if (clean)
                {
                    A10_MakeHTMLClean_00600C20(out);
                }
                return true;
            }
        }
    }
    out->A10S_00600C20::operator=(*static_cast<A10S_00600C20*>(tok));
    if (clean)
    {
        A10_MakeHTMLClean_00600C20(out);
    }
    return false;
}
#pragma code_seg()


