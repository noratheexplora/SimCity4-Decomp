struct G221F_00735380 { float l, t, r, b; };
struct G221I_00735380 { int l, t, r, b; };
#pragma code_seg(".text$00735380")
void __cdecl G221_00735380(const G221F_00735380 *s, G221I_00735380 *o)
{
    float x, f; int i;
    x = s->l; f = (x - 0.5f) + 12582912.0f; i = *(int *)&f - 0x4b400000;
    if (x == (float)(i + 1)) i = i + 1;
    o->l = i;
    x = s->t; f = (x - 0.5f) + 12582912.0f; i = *(int *)&f - 0x4b400000;
    if (x == (float)(i + 1)) i = i + 1;
    o->t = i;
    x = s->r; f = (x + 0.5f) + 12582912.0f; i = *(int *)&f - 0x4b400000;
    if (x == (float)(i - 1)) i = i - 1;
    o->r = i;
    x = s->b; f = (x + 0.5f) + 12582912.0f; i = *(int *)&f - 0x4b400000;
    if (x == (float)(i - 1)) i = i - 1;
    o->b = i;
}
#pragma code_seg()
