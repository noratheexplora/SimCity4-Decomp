// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Ty86_00865D60 { short a, b, c, type; };
extern Ty86_00865D60 g_types_00b106d0_00865D60[];
struct Hdr86_00865D60 { int x; unsigned char kind; char pad[7]; int body; };
struct P86_00865D60 { Hdr86_00865D60 *h; int pad[3]; int *data; };
#pragma code_seg(".text$00865D60")
extern "C" int FUN_00865d60_00865D60(P86_00865D60 *p, int n)
{
    int *r = 0;
    short t = g_types_00b106d0_00865D60[p->h->kind].type;
    if (t == 1) {
        r = (int *)&p->data;
        if (n > 0) r += n;
    } else if (t == 0) {
        r = &p->h->body;
    } else if (t == 2) {
        r = p->data + n;
    }
    return *r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
