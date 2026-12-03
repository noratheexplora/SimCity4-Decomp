struct G21E { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7(); virtual void Rot(void *p); int p0[(0x28-4)/4]; unsigned flags; char p2[0x6c-0x2c]; char sub; };
struct G21Ef { char pad[0xb94]; G21E **tab; char p1[0xbac-0xb98]; unsigned *cur; unsigned *end; void Do(); };
#pragma code_seg(".text$0058E4A0")
void G21Ef::Do()
{
    unsigned *it = cur;
    while (it != end) {
        G21E *e = tab[*it];
        if (e->flags & 1)
            e->Rot(&e->sub);
        it++;
    }
}
#pragma code_seg()
