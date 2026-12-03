struct G179_M_00641310_00641310 {
    int end_;
    short F0030(int* out, unsigned* key);
    int* F0D40(unsigned* key);
};
struct G179_O_00641310_00641310 { char pad[4]; unsigned lo; unsigned hi; char pad2[0x16c - 0xc]; G179_M_00641310_00641310 map; };
struct G179_C_00641310_00641310 {
    char pad[0x20]; unsigned key;
    int FDDF0_00641310();
    bool FEA50_00641310(G179_O_00641310_00641310* o, int* v);
    bool Run(G179_O_00641310_00641310* o);
};
#pragma code_seg(".text$00641310")
bool G179_C_00641310_00641310::Run(G179_O_00641310_00641310* o)
{
    unsigned k;
    if (((FDDF0_00641310() == 0x100)) && ((FDDF0_00641310() == 0)))
    {
        k = key;
        bool r_36;
        if (k < o->lo)
        {
            r_36 = false;
            return r_36;
        }
        if (k > o->hi)
        {
            r_36 = false;
            return r_36;
        }
        G179_M_00641310_00641310* m = &o->map;
        int it;
        unsigned kk = k;
        unsigned* a_77 = &kk;
        G179_M_00641310_00641310* c_78 = m;
        c_78->F0030(&it, a_77);
        if (it != c_78->end_)
        {
            return false;
        }
        kk = k;
        r_36 = FEA50_00641310(o, c_78->F0D40(&kk)) != 0;
        return r_36;
    }
    return false;
}
#pragma code_seg()
