struct G44Src { int a, b; };
struct G44El { int x, y, z; void Init(int a, int b, G44El** p); };
#pragma code_seg(".text$005C2980")
G44El* __cdecl G44Fill(G44El* d, unsigned n, G44Src* s) {
    G44El* c = d;
    for (; n > 0; n--, c++) {
        if (c) { c->x = 0; c->y = 0; c->z = 0; c->Init(s->a, s->b, &d); }
    }
    return c;
}
#pragma code_seg()
