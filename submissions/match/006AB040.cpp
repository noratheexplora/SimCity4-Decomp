struct RC { virtual void a(); virtual void AddRef(); virtual void Release(); };
struct X6A;
struct Map6A { X6A *&operator[](const unsigned long &k); };
struct Own6A : RC { char p[0x48]; Map6A m; };
struct Ptr6A {
    Own6A *p;
    Ptr6A &operator=(Own6A *o) {
        Own6A *old = p;
        if (o != old) {
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
};
struct X6A : RC {
    int p4; bool b8; char p9[0x54 - 9]; int id; char p58[4]; unsigned char flag; char p5d[3]; Ptr6A owner; char p64[4];
    X6A();
};
#pragma code_seg(".text$006AB040")
X6A *__fastcall FUN_006ab040(Own6A *o, int unused, unsigned long id, unsigned char flag)
{
    X6A *x = new X6A;
    x->AddRef();
    if (!x->b8) x->b8 = true;
    x->id = id;
    x->owner = o;
    x->flag = flag;
    o->m[id] = x;
    return x;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
