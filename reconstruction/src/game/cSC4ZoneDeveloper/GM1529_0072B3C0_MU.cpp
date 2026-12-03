//@@block 0072B3C0
struct Lot72_0072B3C0;
struct Rng72_0072B3C0 { unsigned Uint(unsigned n); };
extern Rng72_0072B3C0 DAT_00b4b398_0072B3C0;
struct Row72_0072B3C0 { Lot72_0072B3C0** b; Lot72_0072B3C0** e; Lot72_0072B3C0** c; };
struct ZD72_0072B3C0 { char pad[0x24]; unsigned w; unsigned h; char pad2[0x50 - 0x2c]; Row72_0072B3C0* rows; Lot72_0072B3C0* GetRandomLot(); };
#pragma code_seg(".text$0072B3C0")
Lot72_0072B3C0* ZD72_0072B3C0::GetRandomLot()
{
    int tries = 0;
    Lot72_0072B3C0* r = 0;
    while (!r && ++tries < 1000)
    {
        unsigned x = DAT_00b4b398_0072B3C0.Uint(w);
        unsigned y = DAT_00b4b398_0072B3C0.Uint(h);
        r = rows[x].b[y];
    }
    return r;
}
#pragma code_seg()


