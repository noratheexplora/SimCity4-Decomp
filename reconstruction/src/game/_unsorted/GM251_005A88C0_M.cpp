struct G251O_005A88C0;
void __fastcall FUN_004664a0(G251O_005A88C0 *);
void __fastcall FUN_008090e0(G251O_005A88C0 *);
#pragma code_seg(".text$005A88C0")
G251O_005A88C0 **__cdecl G251F_005A88C0(G251O_005A88C0 **f, G251O_005A88C0 **l, G251O_005A88C0 **d)
{
    for (int n = l - f; n > 0; --n) {
        if (f != d) {
            G251O_005A88C0 *s = *f;
            G251O_005A88C0 *o = *d;
            if (s != o) {
                if (s) FUN_004664a0(s);
                *d = s;
                if (o) FUN_008090e0(o);
            }
        }
        ++f; ++d;
    }
    return d;
}
#pragma code_seg()
