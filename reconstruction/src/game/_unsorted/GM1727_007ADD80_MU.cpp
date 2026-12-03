//@@block 007ADD80
struct O_7ADD_007ADD80 { virtual void f0_007ADD80(); virtual void AddRef(); virtual void Release(); };
struct R_7ADD_007ADD80 { O_7ADD_007ADD80 *p;
    __forceinline R_7ADD_007ADD80 &operator=(const R_7ADD_007ADD80 &o) {
        if (&o != this) { O_7ADD_007ADD80 *n = o.p; O_7ADD_007ADD80 *old = p; if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); } }
        return *this; } };
struct Nd_7ADD_007ADD80 { Nd_7ADD_007ADD80* next; Nd_7ADD_007ADD80* prev; R_7ADD_007ADD80 v; };
struct It_7ADD_007ADD80 { Nd_7ADD_007ADD80* n; It_7ADD_007ADD80() {} It_7ADD_007ADD80(Nd_7ADD_007ADD80* p) : n(p) {} It_7ADD_007ADD80(const It_7ADD_007ADD80& o) : n(o.n) {} };
struct L_7ADD_007ADD80 {
    Nd_7ADD_007ADD80* head;
    It_7ADD_007ADD80* Erase(It_7ADD_007ADD80* r, It_7ADD_007ADD80 f, It_7ADD_007ADD80 l);
    void Ins_007ADD80(It_7ADD_007ADD80 pos, Nd_7ADD_007ADD80* f, Nd_7ADD_007ADD80* l, const void* tag);
    L_7ADD_007ADD80* Assign(const L_7ADD_007ADD80* o);
};
#pragma code_seg(".text$007ADD80")
L_7ADD_007ADD80* L_7ADD_007ADD80::Assign(const L_7ADD_007ADD80* o)
{
    if (this != o)
    {
        Nd_7ADD_007ADD80* h1 = head;
        Nd_7ADD_007ADD80* f1 = h1->next;
        Nd_7ADD_007ADD80* h2 = o->head;
        Nd_7ADD_007ADD80* f2 = h2->next;
        while (f1 != h1 && f2 != h2)
        {
            Nd_7ADD_007ADD80* c2 = f2;
            f2 = f2->next;
            Nd_7ADD_007ADD80* c1 = f1;
            f1 = f1->next;
            c1->v = c2->v;
        }
        if (f2 == h2)
        {
            It_7ADD_007ADD80 r;
            Erase(&r, It_7ADD_007ADD80(f1), It_7ADD_007ADD80(h1));
            return this;
        }
        Nd_7ADD_007ADD80* c_6 = h1;
        {
            It_7ADD_007ADD80 a_196 = It_7ADD_007ADD80(c_6);
            Nd_7ADD_007ADD80 *h1_s1;
            Ins_007ADD80(a_196, f2, h2, &h1_s1);
        }
    }
    return this;
}
#pragma code_seg()
