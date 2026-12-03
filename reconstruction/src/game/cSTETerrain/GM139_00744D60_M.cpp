struct G139B_00744D60 { char pad[0x18]; char *base; };
struct G139R_00744D60 { int x0, y0, x1, y1; };
struct G139V_00744D60 {
    char pad[0x24]; G139B_00744D60 *f24; char pad2[0x38 - 0x28]; int stride; char pad3[0xe0 - 0x3c]; char *fe0;
    void F00744D60(G139R_00744D60 *r);
};
#pragma code_seg(".text$00744D60")
void G139V_00744D60::F00744D60(G139R_00744D60 *r)
{
    for (int y = r->y0; y <= r->y1; y++) {
        int idx = stride * y + r->x0;
        for (int x = r->x0; x <= r->x1; ) {
            *(int *)(f24->base + idx * 0x24) = *(int *)(fe0 + idx * 4);
            x++; idx++;
        }
    }
}
#pragma code_seg()
