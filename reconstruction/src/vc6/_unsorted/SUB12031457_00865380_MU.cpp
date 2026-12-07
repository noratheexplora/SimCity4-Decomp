// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 00865380
struct SampA_00865380 { char pad0[8]; short key; char padA[6]; unsigned short v; char pad12[6]; };
struct SampB_00865380 { short key; char pad2[6]; unsigned short v; char padA[6]; };
struct SysGlob_00865380 { char pad0[8]; short nA; short nB; char padC[4]; SampA_00865380 *a; SampB_00865380 *b; };
struct Voice_00865380 { void **slots; int pad4; void *p8; };
struct Chan_00865380 { short pad0; short n; char pad4[0xc]; Voice_00865380 *v; };
struct Chan14_00865380 { Chan_00865380 c; char pad[0x14 - sizeof(Chan_00865380)]; };
struct Chan1C_00865380 { Chan_00865380 c; char pad[0x1c - sizeof(Chan_00865380)]; };
struct Handles_00865380 { int h0; int h1; void *p8; };
struct Seq_00865380 { char pad0[2]; char ver; char pad3[9]; int count; void *chans; short id; char pad16[0x30 - 0x16]; Handles_00865380 *h; };
extern char g_b50a78_00865380;
extern Seq_00865380 **g_b508a4_00865380;
extern SysGlob_00865380 *g_b508a0_00865380;
void __cdecl SNDSYS_enter_864d10_00865380(void);
void __cdecl SNDSYS_leave_864d30_00865380(void);
void __cdecl MemFree_868b80_00865380(void *p);
void __cdecl Release_8691b0_00865380(int h);
void __cdecl StopVoice_866cf0_00865380(Chan_00865380 *c, void *v);
#pragma code_seg(".text$00865380")
int __cdecl SeqClose_865380_00865380(int idx)
{
    if (!g_b50a78_00865380)
        return -10;
    SNDSYS_enter_864d10_00865380();
    Seq_00865380 *s = g_b508a4_00865380[idx];
    if (s->h->p8)
        MemFree_868b80_00865380(s->h->p8);
    int i;
    for (i = 0; i < g_b508a0_00865380->nA; i++) {
        SampA_00865380 *a = &g_b508a0_00865380->a[i];
        if (a->key == s->id)
            a->v = 0xffff;
    }
    for (i = 0; i < g_b508a0_00865380->nB; i++) {
        SampB_00865380 *b = &g_b508a0_00865380->b[i];
        if (b->key == s->id)
            b->v = 0xffff;
    }
    for (i = 0; i < s->count; i++) {
        Chan_00865380 *c;
        if (s->ver >= 8)
            c = &((Chan1C_00865380 *)s->chans)[i].c;
        else
            c = &((Chan14_00865380 *)s->chans)[i].c;
        for (int j = 0; j < c->n; j++)
            if (c->v->slots[j])
                StopVoice_866cf0_00865380(c, *(void **)c->v->slots[j]);
        MemFree_868b80_00865380(c->v->p8);
        MemFree_868b80_00865380(c->v->slots);
        MemFree_868b80_00865380(c->v);
    }
    if (s->h->h0 >= 0)
        Release_8691b0_00865380(s->h->h0);
    if (s->h->h1 >= 0)
        Release_8691b0_00865380(s->h->h1);
    MemFree_868b80_00865380(s->h);
    g_b508a4_00865380[idx] = 0;
    SNDSYS_leave_864d30_00865380();
    return 0;
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
