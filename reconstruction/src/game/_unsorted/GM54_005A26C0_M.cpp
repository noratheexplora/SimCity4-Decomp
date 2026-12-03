struct gm54Nd005A26C0_005A26C0 { int c; gm54Nd005A26C0_005A26C0 *parent, *left, *right; };
struct gm54T005A26C0_005A26C0 { gm54Nd005A26C0_005A26C0 *hdr; unsigned cnt;
    gm54Nd005A26C0_005A26C0 *M005a2770(void *v);
    void F005A26C0(gm54Nd005A26C0_005A26C0 **out, int x, gm54Nd005A26C0_005A26C0 *y, void *v, int w); };
bool Less004b5ca0(void *a, void *b);
void Rebal0040d5e0(gm54Nd005A26C0_005A26C0 *n, gm54Nd005A26C0_005A26C0 **root);
#pragma code_seg(".text$005A26C0")
void gm54T005A26C0_005A26C0::F005A26C0(gm54Nd005A26C0_005A26C0 **out, int x, gm54Nd005A26C0_005A26C0 *y, void *v, int w)
{
    gm54Nd005A26C0_005A26C0 *n;
    if (y == hdr || (!w && (x != 0 || Less004b5ca0(v, (char *)y + 0x10)))) {
        n = M005a2770(v);
        y->left = n;
        if (y == hdr) {
            hdr->parent = n;
            hdr->right = n;
        } else if (y == hdr->left) {
            hdr->left = n;
        }
    } else {
        n = M005a2770(v);
        y->right = n;
        if (y == hdr->right)
            hdr->right = n;
    }
    n->parent = y;
    n->left = 0;
    n->right = 0;
    Rebal0040d5e0(n, &hdr->parent);
    ++cnt;
    *out = n;
}
#pragma code_seg()
