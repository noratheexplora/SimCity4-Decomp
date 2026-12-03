extern "C" unsigned __cdecl strlen(const char *);
#pragma intrinsic(strlen)
struct G92A_00408000 { char c; };
struct G92S_00408000 { char *a, *b, *c; void Range_00407FA0(const char *f, const char *l, const G92A_00408000 &al); G92S_00408000 *Ctor(const char *s, int unused); };
#pragma code_seg(".text$00408000")
G92S_00408000 *G92S_00408000::Ctor(const char *s, int unused)
{
    a = 0; b = 0; c = 0;
    Range_00407FA0(s, s + strlen(s), *(G92A_00408000 *)&s);
    return this;
}
#pragma code_seg()
