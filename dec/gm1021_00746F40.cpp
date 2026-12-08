//@@block 00746F40
struct Cl74 { float h; char p4[0x1f]; unsigned char fl; };
struct Ou74 { char p[0x18]; Cl74 *buf; };
struct S74 {
    char p0[0x24]; Ou74 *out; unsigned m28; unsigned m2c; char p30[8]; unsigned w; char p3c[0x20];
    unsigned cnt; char p60[0xc]; Cl74 *cells; char p70[0xc]; float base; char p80[4]; int nb[8];
};
extern float DAT_00b4bcf4;
extern float DAT_00b4bcf0;
extern float DAT_00b4b40c;
extern float DAT_00b0d5e0;
extern float DAT_00b0d5dc;
static __forceinline void Fl74(S74 *s, unsigned i, int k, float thr)
{
    Cl74 *cl = s->cells;
    unsigned j = s->nb[k] + i;
    float d = cl[i].h - cl[j].h - thr;
    if (d > 0.0f) {
        d *= DAT_00b4b40c;
        Cl74 *a = &cl[i];
        if (!(a->fl & 0x40)) {
            Cl74 *o = s->out->buf;
            a->h = a->h - d;
            if (a->h < DAT_00b0d5e0) *(int *)&a->h = *(int *)&DAT_00b0d5e0;
            o[i].h = s->base - a->h;
        }
        Cl74 *b = &s->cells[j];
        if (!(b->fl & 0x40)) {
            Cl74 *o = s->out->buf;
            b->h = d + b->h;
            if (b->h > DAT_00b0d5dc) *(int *)&b->h = *(int *)&DAT_00b0d5dc;
            o[j].h = s->base - b->h;
        }
    }
}
#pragma code_seg(".text$00746F40")
void __fastcall FUN_00746f40(S74 *s, int, int n)
{
    if (n > 0) {
        int c = n;
        do {
            for (unsigned i = 0; i < s->cnt; i++) {
                unsigned x = i % s->w;
                unsigned y = i / s->w;
                unsigned char m = 0xff;
                if ((int)x < 1) m = 0x7c;
                if (x >= s->m28) m &= 0xc7;
                if ((int)y < 1) m &= 0xf1;
                if (y >= s->m2c) m &= 0x1f;
                if (m & 1) Fl74(s, i, 0, DAT_00b4bcf4);
                if (m & 2) Fl74(s, i, 1, DAT_00b4bcf0);
                if (m & 4) Fl74(s, i, 2, DAT_00b4bcf4);
                if (m & 8) Fl74(s, i, 3, DAT_00b4bcf0);
                if (m & 0x10) Fl74(s, i, 4, DAT_00b4bcf4);
                if (m & 0x20) Fl74(s, i, 5, DAT_00b4bcf0);
                if (m & 0x40) Fl74(s, i, 6, DAT_00b4bcf4);
                if (m & 0x80) Fl74(s, i, 7, DAT_00b4bcf0);
            }
        } while (--c);
    }
}
#pragma code_seg()






