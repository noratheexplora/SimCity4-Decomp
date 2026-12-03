//@@block 004A9150
struct O_4A9_004A9150 { virtual void f0_004A9150(); virtual void AddRef(); virtual void Release(); };
struct R_4A9_004A9150 { O_4A9_004A9150 *p;
    __forceinline R_4A9_004A9150 &operator=(const R_4A9_004A9150 &o) {
        if (&o != this) { O_4A9_004A9150 *n = o.p; O_4A9_004A9150 *old = p; if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); } }
        return *this; } };
struct Nd_4A9_004A9150 { Nd_4A9_004A9150* next; Nd_4A9_004A9150* prev; R_4A9_004A9150 v; };
struct It_4A9_004A9150 { Nd_4A9_004A9150* n; It_4A9_004A9150() {} It_4A9_004A9150(Nd_4A9_004A9150* p) : n(p) {} It_4A9_004A9150(const It_4A9_004A9150& o) : n(o.n) {} };
struct L_4A9_004A9150 {
    Nd_4A9_004A9150* head;
    It_4A9_004A9150* Erase(It_4A9_004A9150* r, It_4A9_004A9150 f, It_4A9_004A9150 l);
    void Ins_004A9150(It_4A9_004A9150 pos, Nd_4A9_004A9150* f, Nd_4A9_004A9150* l, const void* tag);
    L_4A9_004A9150* Assign(const L_4A9_004A9150* o);
};
#pragma code_seg(".text$004A9150")
L_4A9_004A9150* L_4A9_004A9150::Assign(const L_4A9_004A9150* o)
{
    if (this != o)
    {
        Nd_4A9_004A9150* h1 = head;
        Nd_4A9_004A9150* f1 = h1->next;
        Nd_4A9_004A9150* h2 = o->head;
        Nd_4A9_004A9150* f2 = h2->next;
        while (f1 != h1 && f2 != h2)
        {
            Nd_4A9_004A9150* c2 = f2;
            f2 = f2->next;
            Nd_4A9_004A9150* c1 = f1;
            f1 = f1->next;
            c1->v = c2->v;
        }
        if (f2 == h2)
        {
            It_4A9_004A9150 r;
            Erase(&r, It_4A9_004A9150(f1), It_4A9_004A9150(h1));
            return this;
        }
        Nd_4A9_004A9150* c_6 = h1;
        {
            It_4A9_004A9150 a_196 = It_4A9_004A9150(c_6);
            Nd_4A9_004A9150 *h1_s1;
            Ins_004A9150(a_196, f2, h2, &h1_s1);
        }
    }
    return this;
}
#pragma code_seg()
