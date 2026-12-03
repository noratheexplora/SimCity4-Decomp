struct G7017D0_007017D0 { char pad[0x68]; unsigned char *base; int pad2[2]; int stride; };
struct Q7017D0_007017D0 { G7017D0_007017D0 *g; unsigned char f; };
#pragma code_seg(".text$007017D0")
bool F_007017D0(int a, int b, int c, Q7017D0_007017D0 *q) {
    return (q->g->base[q->g->stride * b + a] & (q->f | 0x80)) == 0x80;
}
#pragma code_seg()
