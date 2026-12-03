struct G179_Tr_006BD540 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual int Size(); virtual int Shift(); };
struct G179_Z_006BD540 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual int IsZoned(int x, int z); };
struct G179_L_006BD540 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual bool HasLand(int x, int z); };
struct G179_C_006BD540 {
    char pad[0x1c]; G179_L_006BD540* land; G179_Z_006BD540* zone; G179_Tr_006BD540* tr;
    bool TractIsZoned(int x, int z);
    bool TractHasLand(int x, int z);
};
#pragma code_seg(".text$006BD540")
bool G179_C_006BD540::TractIsZoned(int x, int z)
{
    int s = tr->Shift();
    int n = tr->Size();
    int x0 = x << s;
    int z0 = z << s;
    int x1 = x0 + n;
    int z1 = z0 + n;
    for (int i = x0; i < x1; i++)
        for (int j = z0; j < z1; j++)
            if (zone->IsZoned(i, j)) return true;
    return false;
}
#pragma code_seg()
#pragma code_seg(".text$006BD5C0")
bool G179_C_006BD540::TractHasLand(int x, int z)
{
    int s = tr->Shift();
    int n = tr->Size();
    int x0 = x << s;
    int z0 = z << s;
    int x1 = x0 + n;
    int z1 = z0 + n;
    for (int i = x0; i <= x1; i++)
        for (int j = z0; j <= z1; j++)
            if (land->HasLand(i, j)) return true;
    return false;
}
#pragma code_seg()
