//@@block 007FD2F0
struct E6_007FD2F0 { int a, b; };
struct S6_007FD2F0 { int f0; E6_007FD2F0* data; int f8; float f0c; int f10, f14, f18; unsigned n1c; unsigned n20; int s24; int s28; };
struct C6_007FD2F0 { char pad[0xc8]; S6_007FD2F0* spr[8]; void F(float a1, float a2, int a3, int idx, int dir, E6_007FD2F0** out); };
#pragma code_seg(".text$007FD2F0")
void C6_007FD2F0::F(float a1, float a2, int a3, int idx, int dir, E6_007FD2F0** out)
{
    S6_007FD2F0* s = spr[idx];
    if (!s)
    {
        *out = 0;
        return;
    }
    unsigned na = s->n20;
    float t = ((a1 + 3.1415927f) - s->f0c) * (float)na * 0.15915494f + 12582912.0f;
    unsigned ia = (*(unsigned*)&t + 0xb4c00000) % na;
    float ang = a2 - (float)dir * 1.5707964f;
    if (ang < 0.0f)
    {
        ang += 6.2831855f;
    }
    unsigned nb = s->n1c;
    float t2 = ang * ((float)nb * 0.15915494f) + 12582912.0f;
    a3 = (int)(*(unsigned*)&t2 + 0xb4c00000);
    if (a3 >= nb)
    {
        a3 %= nb;
    }
    *out = s->data + (s->s24 * ia + s->s28 * a3);
}
#pragma code_seg()
