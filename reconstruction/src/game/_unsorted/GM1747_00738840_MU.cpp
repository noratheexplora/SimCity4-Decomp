struct Tg_G1747_00738840 { Tg_G1747_00738840() {} };
struct P_G1747_00738840 { unsigned a; unsigned b; P_G1747_00738840(unsigned v) : b(0) { a = v; } };
struct E_G1747_00738840 { int x; void Ctor_00736440(E_G1747_00738840 *self, P_G1747_00738840 v, const Tg_G1747_00738840 &p); };
#pragma code_seg(".text$00738840")
E_G1747_00738840 *__cdecl F_00738840_00738840(E_G1747_00738840 *d, unsigned n, const unsigned *s)
{
    E_G1747_00738840 *r = d;
    for (; n > 0; --n, ++r)
    {
        if (r)
        {
            r->x = 0;
            r->Ctor_00736440(r, P_G1747_00738840(*s), Tg_G1747_00738840());
        }
    }
    return r;
}
#pragma code_seg()
