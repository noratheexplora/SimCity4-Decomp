//@@block 00513810
struct G204V_00513810_00513810 {
	void **s, **f, **e;
	void **AllocCopy_0050BC60_00513810(unsigned n, void **a, void **b);
	G204V_00513810_00513810 &operator=(G204V_00513810_00513810 &x);
};
void **__cdecl G204_Copy_005105C0_00513810(void **a, void **b, void **d, char *t, int z);
void __cdecl G204_Destroy_00511040_00513810(void **a, void **b, char *t);
void **__cdecl G204_UCopy_0050BA20_00513810(void **a, void **b, void **d, char *t);
void __cdecl G204_Free_0090CF63_00513810(void *p);
#pragma code_seg(".text$00513810")
G204V_00513810_00513810 &G204V_00513810_00513810::operator=(G204V_00513810_00513810 &x)
{
    if (&x != this) {
        unsigned n = x.f - x.s;
        if (n > (unsigned)(e - s)) {
            void **tmp = AllocCopy_0050BC60_00513810(n, x.s, x.f);
            { char tg; G204_Destroy_00511040_00513810(s, f, &tg); }
            if (s) G204_Free_0090CF63_00513810(s);
            s = tmp;
            e = tmp + n;
        } else if ((unsigned)(f - s) >= n) {
            void **i; { char tg; i = G204_Copy_005105C0_00513810(x.s, x.f, s, &tg, 0); }
            { char tg; G204_Destroy_00511040_00513810(i, f, &tg); }
        } else {
            { char tg; G204_Copy_005105C0_00513810(x.s, x.s + (f - s), s, &tg, 0); }
            { char tg; G204_UCopy_0050BA20_00513810(x.s + (f - s), x.f, f, &tg); }
        }
        f = s + n;
    }
    return *this;
}
#pragma code_seg()
