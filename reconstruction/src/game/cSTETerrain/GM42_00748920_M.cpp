void __cdecl RZSTLFree(void *);
struct G42Ar { struct E { void *p; int a, b, c; } e[5]; };
struct G42Q { char pad[8]; G42Ar ar; void F(); };
#pragma code_seg(".text$00748920")
void G42Q::F()
{
    G42Ar::E *p = &ar.e[5];
    for (int i = 5; i != 0; i--) {
        --p;
        if (p->p) RZSTLFree(p->p);
    }
}
#pragma code_seg()
