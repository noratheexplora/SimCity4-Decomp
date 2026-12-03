struct G251O_00586D50;
void __fastcall FUN_005af940(G251O_00586D50 *);
void __fastcall FUN_005b1c80(G251O_00586D50 *);
#pragma code_seg(".text$00586D50")
G251O_00586D50 **__cdecl G251F_00586D50(G251O_00586D50 **f, G251O_00586D50 **l, G251O_00586D50 **d)
{
    for (int n = l - f; n > 0; --n) {
        if (f != d) {
            G251O_00586D50 *s = *f;
            G251O_00586D50 *o = *d;
            if (s != o) {
                if (s) FUN_005af940(s);
                *d = s;
                if (o) FUN_005b1c80(o);
            }
        }
        ++f; ++d;
    }
    return d;
}
#pragma code_seg()
