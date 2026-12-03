struct G172E_00626EB0 { unsigned id; unsigned conn; unsigned pad[4]; };
struct G172N_00626EB0 {
    char p[0x18]; unsigned t[8];
    void Recompute();
};
struct G172T_00626EB0 {
    char pad[0x100]; G172E_00626EB0* b; G172E_00626EB0* e; char pad2[0x35c - 0x108]; int idx;
    G172N_00626EB0* Cell(unsigned id);
    void F();
};
G172E_00626EB0* FUN_006240d0(G172E_00626EB0* a, G172E_00626EB0* b, G172E_00626EB0* c, char* t, int z);
#pragma code_seg(".text$00626EB0")
void G172T_00626EB0::F()
{
    G172E_00626EB0* p = b;
    if (p != e)
    {
        do
        {
            G172N_00626EB0* c = Cell(p->id);
            unsigned v = c->t[idx];
            if ((v & 0x3000000) == 0x2000000 || (v & 0x30000) == 0x20000 ||
                (v & 0x300) == 0x200 || (v & 3) == 2)
            {
                unsigned m = 1;
                unsigned x = p->conn;
                do
                {
                    if (m & x)
                    {
                        x = (x & ~m) | (m * 2);
                    }
                    m <<= 8;
                }
                while (m);
                p->conn = x;
            }
            c->t[idx] = v | p->conn;
            c->Recompute();
            ++p;
        }
        while (p != e);
    }
    char tag;
    G172E_00626EB0* c_97 = b;
    e = FUN_006240d0(e, e, c_97, &tag, 0);
}
#pragma code_seg()
