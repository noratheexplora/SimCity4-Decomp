extern float DAT_00ab42a4[4], DAT_00ab4294[4];
struct Dst7_007504F0 { char p[0xc]; float u0, v0; char p0[0xc]; float u1, v1; char p1[0xc]; float u2, v2; char p2[0xc]; float u3, v3; };
struct Src7_007504F0 { char p[0xc]; unsigned char r; unsigned char f; };
#pragma code_seg(".text$007504F0")
void __cdecl F007504F0(Dst7_007504F0 *d, Src7_007504F0 *s)
{
    int i = s->r;
    d->u0 = DAT_00ab42a4[i]; d->v0 = DAT_00ab4294[i]; i = (i + 1) % 4;
    d->u1 = DAT_00ab42a4[i]; d->v1 = DAT_00ab4294[i]; i = (i + 1) % 4;
    d->u2 = DAT_00ab42a4[i]; d->v2 = DAT_00ab4294[i]; i = (i + 1) % 4;
    d->u3 = DAT_00ab42a4[i]; d->v3 = DAT_00ab4294[i];
    if (s->f) {
        if (s->r & 1) {
            float t = d->v0; d->v0 = d->v3; d->v3 = t;
            t = d->v1; d->v1 = d->v2; d->v2 = t;
        } else {
            float t = d->u0; d->u0 = d->u3; d->u3 = t;
            t = d->u1; d->u1 = d->u2; d->u2 = t;
        }
    }
}
#pragma code_seg()
