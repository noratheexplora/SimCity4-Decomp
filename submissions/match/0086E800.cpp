// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
void __cdecl F86E730();
void __cdecl F86E740();
void __cdecl F871290(int h, void *out);
struct A8E { void (*fn)(); char p[0x18]; int x1c; int x20; int x24; char x28[4]; };
struct B8E { int h; int p[2]; int xc; int q[5]; void (*cb)(); };
#pragma code_seg(".text$0086E800")
void __cdecl F86E800(A8E *a, B8E *b)
{
    a->fn = F86E740; a->x1c = b->xc; a->x20 = 0; b->cb = F86E730;
    F871290(b->h, a->x28); a->x24 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
