//@@block 005DC3A0
struct VB_5DC3A0_005DC3A0 { unsigned char *b, *e, *c; void resize(unsigned int, unsigned char const &); };
struct DB_5DC3A0_005DC3A0 {
    virtual void s0_005DC3A0(); virtual void s1(); virtual void s2(); virtual void s3_005DC3A0(); virtual void s4_005DC3A0(); virtual void s5_005DC3A0(); virtual void s6_005DC3A0(); virtual void s7_005DC3A0(); virtual void s8_005DC3A0(); virtual void s9_005DC3A0(); virtual void s10_005DC3A0(); virtual void s11_005DC3A0(); virtual void s12_005DC3A0(); virtual void s13_005DC3A0(); virtual void s14_005DC3A0(); virtual void s15_005DC3A0(); virtual void s16_005DC3A0(); virtual void s17_005DC3A0(); virtual void s18_005DC3A0(); virtual void s19_005DC3A0();
    virtual unsigned GetSize(const void *key);
    virtual void s21_005DC3A0(); virtual void s22_005DC3A0(); virtual void s23_005DC3A0(); virtual void s24_005DC3A0(); virtual void s25_005DC3A0(); virtual void s26_005DC3A0(); virtual void s27_005DC3A0();
    virtual unsigned Read(const void *key, void *buf, unsigned &n);
};
#pragma code_seg(".text$005DC3A0")
bool __cdecl Load_5DC3A0_005DC3A0(DB_5DC3A0_005DC3A0 *db, const void *key, VB_5DC3A0_005DC3A0 &out, unsigned maxSize)
{
    bool r = false;
    unsigned n = db->GetSize(key);
    if (n <= maxSize)
    {
        out.resize(n, 0);
        unsigned char * c_3 = out.b;
        if (db->Read(key, c_3, n) == n)
        {
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
