struct G107A_00511040 { char *endcap; void Dealloc(void *p, unsigned n); };
struct G107O_00511040 {
    int a, b;
    char *vb;
    int c;
    G107A_00511040 al;
    char pad[0x2c - 0x14];
    unsigned short ref;
};
void G107D_00511040(void *p, unsigned sz);
#pragma code_seg(".text$00511040")
void G107F_00511040(G107O_00511040 **first, G107O_00511040 **last) {
    for (; first != last; first++) {
        G107O_00511040 *o = *first;
        if (o) {
            if (o->ref > 1) {
                o->ref--;
            } else {
                if (o->vb) o->al.Dealloc(o->vb, o->al.endcap - o->vb);
                G107D_00511040(o, 0x30);
            }
        }
    }
}
#pragma code_seg()
