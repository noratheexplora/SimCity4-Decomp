struct G176_O_0040E260 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G176_E_0040E260 {
    G176_O_0040E260 *p; int a, b, c;
    void operator=(const G176_E_0040E260 &s) {
        if (&s != this) {
            G176_O_0040E260 *n = s.p;
            G176_O_0040E260 *o = p;
            if (n != o) {
                if (n) n->AddRef();
                p = n;
                if (o) o->Rel();
            }
        }
        a = s.a; b = s.b; c = s.c;
    }
};
#pragma code_seg(".text$0040E260")
G176_E_0040E260 *G176_0040E260(G176_E_0040E260 *f, G176_E_0040E260 *l, G176_E_0040E260 *d)
{
    for (int n = l - f; n > 0; --n) {
        *d = *f;
        ++f; ++d;
    }
    return d;
}
#pragma code_seg()
