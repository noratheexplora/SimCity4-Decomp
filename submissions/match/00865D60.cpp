// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Ty86 { short a, b, c, type; };
extern Ty86 g_types_00b106d0[];
struct Hdr86 { int x; unsigned char kind; char pad[7]; int body; };
struct P86 { Hdr86 *h; int pad[3]; int *data; };
#pragma code_seg(".text$00865D60")
extern "C" int FUN_00865d60(P86 *p, int n)
{
    int *r = 0;
    short t = g_types_00b106d0[p->h->kind].type;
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
