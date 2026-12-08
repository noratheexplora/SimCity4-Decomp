//@@block 00476490
struct H_Node { int l, r, p, c; unsigned key; char data[4]; };
struct H_It { H_Node* n; };
struct H_Map { H_Node* head; H_It* find(H_It* out, unsigned* key); };
struct H_R {
    int f0, f4, f8; int* fc; int f10, f14; char rest[0x50 - 0x18];
    void Ctor(void* v, int a, int b, int c);
    void A(); void B(); void C();
    bool D(unsigned* k, int c);
};
struct H_This { char pad[0xc]; H_Map map; bool Dispose(unsigned key, int a, int b); };
#pragma code_seg(".text$00476490")
bool H_This::Dispose(unsigned key, int a, int b)
{
    H_It it;
    map.find(&it, &key);
    if (it.n == map.head)
        return false;
    H_R r;
    r.Ctor(it.n->data, a, a, 1);
    r.f10 = 0;
    r.f14 = 0;
    if (r.f0 != *r.fc) {
        r.A();
        r.B();
        r.C();
    }
    return r.D(&key, b);
}
#pragma code_seg()



