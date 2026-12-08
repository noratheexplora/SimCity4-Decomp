//@@block 004E3840
struct cIGZUnknown_004E3840 { virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct Occ_004E3840 : cIGZUnknown_004E3840 { virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual unsigned char GetWealth(); };
struct Lot_004E3840 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual Occ_004E3840 *GetOccupant();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual int GetZoneType(); };
struct LotMgr_004E3840 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual Lot_004E3840 *GetLot(int x, int z, int flag); };
extern LotMgr_004E3840 *g_LotMgr_b43d08;
struct Cache_004E3840 {
    int f0;
    int x;
    int z;
    bool result;
    bool IsLow(int x, int z);
};
#pragma code_seg(".text$004E3840")
bool Cache_004E3840::IsLow(int cx, int cz)
{
    if (cx == x && cz == z)
    {
        return result;
    }
    Lot_004E3840 *lot = g_LotMgr_b43d08->GetLot(cx, cz, 0);
    if (lot)
    {
        Occ_004E3840 *occ = lot->GetOccupant();
        if (occ)
        {
            occ->AddRef();
            unsigned char w = occ->GetWealth();
            {
                long zt = lot->GetZoneType();
                if ((zt == 7 || zt == 8 || zt == 9) && w <= 0)
                {
                    z = cz;
                    x = cx;
                    result = true;
                    occ->Release();
                    return true;
                }
            }
            if (w < 3)
            {
                x = cx;
                z = cz;
                result = true;
                occ->Release();
                return true;
            }
            occ->Release();
        }
    }
    x = cx;
    z = cz;
    result = false;
    return false;
}
#pragma code_seg()


