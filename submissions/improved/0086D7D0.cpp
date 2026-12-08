// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct E86 { char pad[0xc0]; int ctx; char pad2[0xec - 0xc4]; void (*cb)(int); char pad3[0x104 - 0xf0]; };
extern E86 *g_tbl_00b50900;
#pragma code_seg(".text$0086D7D0")
void F0086D7D0(int i)
{
    E86 *e = &g_tbl_00b50900[i];
    if (e->cb) e->cb(e->ctx);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude
// improves: 0086D7D0
