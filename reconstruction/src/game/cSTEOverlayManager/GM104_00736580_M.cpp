struct G104A_00736580 { int p[11]; int f; };
struct G104B_00736580 { int a; int f; int q[7]; };
struct G104C_00736580 { int a; int f; char q[0xac]; };
struct G104O_00736580 { char pad[0x98]; G104C_00736580 *c; char p2[0xac-0x9c]; G104A_00736580 *a; char p3[0xc0-0xb0]; G104B_00736580 *b; bool F(int id); };
#pragma code_seg(".text$00736580")
bool G104O_00736580::F(int id)
{
    if (id == -1) return false;
    if (id & 0x80000000) {
        id = a[id & 0x7fffffff].f;
        if (id & 0x80000000)
            id = b[id & 0x7fffffff].f;
    }
    return c[id].f & 1;
}
#pragma code_seg()
