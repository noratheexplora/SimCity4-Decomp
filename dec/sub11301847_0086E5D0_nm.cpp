// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G127_S_0086E5D0 {
    char pad[0x1a];
    signed char tag;
    char pad2[0x24 - 0x1b];
    int cnt;
    char pad3[0x30 - 0x28];
    int flag;
};
struct G127_Ev_0086E5D0 { short t; short idx; int amt; };
extern G127_S_0086E5D0 *DAT_00b52d9c[];
extern G127_Ev_0086E5D0 DAT_00b52a9c[];
extern int DAT_00b52a98;
#pragma code_seg(".text$0086E5D0")
void* G127_F_0086E5D0(int idx, int v, int amt)
{
    G127_S_0086E5D0 *s = DAT_00b52d9c[idx];
    if (v == s->tag) {
        s->cnt -= amt;
        if (s->flag) {
            G127_Ev_0086E5D0 *e = &DAT_00b52a9c[DAT_00b52a98];
            e->t = 0;
            e->idx = idx;
            e->amt = amt;
            DAT_00b52a98++;
            return e;
        }
    }
    return s;
}
#pragma code_seg()

// submitted: wave2-c; model claude-opus-5-5
