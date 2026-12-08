struct G251O_00586D50_00804A60;
void __fastcall FUN_005af940_00804A60(G251O_00586D50_00804A60 *);
void __fastcall FUN_005b1c80_00804A60(G251O_00586D50_00804A60 *);
#pragma code_seg(".text$00804A60")
G251O_00586D50_00804A60 **__cdecl G251F_00586D50_00804A60(G251O_00586D50_00804A60 **f, G251O_00586D50_00804A60 **l, G251O_00586D50_00804A60 **d)
{
    for (int n = l - f; n > 0; --n) {
        if (f != d) {
            G251O_00586D50_00804A60 *s = *f;
            G251O_00586D50_00804A60 *o = *d;
            if (s != o) {
                if (s) FUN_005af940_00804A60(s);
                *d = s;
                if (o) FUN_005b1c80_00804A60(o);
            }
        }
        ++f; ++d;
    }
    return d;
}
