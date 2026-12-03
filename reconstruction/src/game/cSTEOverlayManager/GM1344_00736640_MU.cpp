//@@block 00736640
struct g1344_Col_736_00736640 {
    int a, b, c;
    g1344_Col_736_00736640(int x, int y, int z) : a(x), b(y), c(z) {}
    g1344_Col_736_00736640(const g1344_Col_736_00736640 &o) : a(o.a), b(o.b), c(o.c) {}
};
struct g1344_A_736_00736640 { int p[11]; int f; };
struct g1344_B_736_00736640 { int a; int f; int q[7]; };
struct g1344_C_736_00736640 { int a; char q[0x9c]; g1344_Col_736_00736640 col; char r[8]; };
struct g1344_O_736_00736640 {
    char pad[0x98]; g1344_C_736_00736640 *c; char p2[0xac - 0x9c]; g1344_A_736_00736640 *a; char p3[0xc0 - 0xb0]; g1344_B_736_00736640 *b;
    g1344_Col_736_00736640 GetColor(int id);
};
#pragma code_seg(".text$00736640")
g1344_Col_736_00736640 g1344_O_736_00736640::GetColor(int id)
{
    if (id == -1) return g1344_Col_736_00736640(0, 0, 0);
    if (id & 0x80000000) {
        id = a[id & 0x7fffffff].f;
        if (id & 0x80000000)
            id = b[id & 0x7fffffff].f;
    }
    return c[id].col;
}
#pragma code_seg()
