#include <vector>
extern unsigned DAT_00aa8b40_006384E0[];
struct G1778E_006384E0_006384E0 { unsigned x, y, v, k; unsigned char b10, b11; };
struct G1778C_006384E0_006384E0 {
    unsigned val;
    void FUN_00621440();
    void FUN_00620f00(unsigned *v);
};
struct G1778T_006384E0_006384E0 {
    char p0[8];
    unsigned flags;       // 0x08
    char p0c[0x18 - 0xc];
    G1778C_006384E0_006384E0 cells[14]; // 0x18
    unsigned char b50;    // 0x50
    void FUN_00647830();
};
struct G1778_006384E0_006384E0 {
    char p0[0xf0];
    std::vector<G1778E_006384E0_006384E0> pend;  // 0xf0
    char pfc[0x240 - 0xfc];
    unsigned w, h;        // 0x240
    G1778T_006384E0_006384E0 *FUN_00633220_006384E0(unsigned key);
    G1778T_006384E0_006384E0 *FUN_00632ef0_006384E0(unsigned x, unsigned y, unsigned k);
    void Apply();
};
#pragma code_seg(".text$006384E0")
void G1778_006384E0_006384E0::Apply()
{
    G1778E_006384E0_006384E0 *e = pend.end();
    for (G1778E_006384E0_006384E0 *p = pend.begin(); p != e; ++p) {
        if (p->x < w && p->y < h) {
            G1778T_006384E0_006384E0 *t = FUN_00633220_006384E0((p->y << 16) + p->x);
            if (t || (t = FUN_00632ef0_006384E0(p->x, p->y, p->k)) != 0) {
                unsigned v = p->v;
                G1778C_006384E0_006384E0 *c = &t->cells[p->k];
                t->flags |= DAT_00aa8b40_006384E0[p->k];
                c->FUN_00621440();
                c->FUN_00620f00(&v);
                unsigned m = p->v & 0x4040404;
                if (m)
                    c->val = (~((m >> 2) * 0xff) & c->val) + m;
                t->FUN_00647830();
                if (p->b11)
                    t->b50 = (~p->b11 & t->b50) + p->b10;
            }
        }
    }
}
#pragma code_seg()
