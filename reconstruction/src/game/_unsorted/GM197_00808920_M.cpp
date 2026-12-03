struct G197_Item_00808920 { char pad[0x1c]; int cnt; };
struct G197_Rd_00808920 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual bool ReadU32(unsigned* v); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual bool ReadBlock(struct G197_Item_00808920* o, unsigned n); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual unsigned GetSize(); };
G197_Item_00808920* FUN_005e55e0(unsigned n);
struct G197_Tab_00808920 {
    char pad[0x1c]; G197_Item_00808920* item;
    static bool __stdcall F(G197_Tab_00808920* t, G197_Rd_00808920* r);
};
#pragma code_seg(".text$00808920")
bool __stdcall G197_Tab_00808920::F(G197_Tab_00808920* t, G197_Rd_00808920* r)
{
    unsigned v;
    bool ok = r->ReadU32(&v) && v == 0x9adcd75;
    unsigned n = r->GetSize();
    if (ok && n) {
        n -= 4;
        t->item = FUN_005e55e0(n);
        if (r->ReadBlock(t->item, n) && n == t->item->cnt * 8 + 0x20)
            return true;
    }
    return false;
}
#pragma code_seg()
