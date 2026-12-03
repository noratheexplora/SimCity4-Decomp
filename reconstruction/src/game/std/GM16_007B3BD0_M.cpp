struct G16Obj { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G16Op { G16Obj *o; int x; };
void __cdecl F0090CF63(void *p);
struct G16Vec { G16Op *b; G16Op *e; ~G16Vec(); };
#pragma code_seg(".text$007B3BD0")
G16Vec::~G16Vec()
{
    G16Op *p = b;
    G16Op *q = e;
    for (; p != q; p++) {
        if (p->o) p->o->Release();
    }
    if (b) F0090CF63(b);
}
#pragma code_seg()
