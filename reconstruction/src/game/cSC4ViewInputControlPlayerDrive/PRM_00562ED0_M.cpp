#define D1(n) virtual void n();
#define D2(n) D1(n##a) D1(n##b)
#define D4(n) D2(n##a) D2(n##b)
#define D8(n) D4(n##a) D4(n##b)
#define D16(n) D8(n##a) D8(n##b)
struct D383n_00562ED0 { D16(va) D8(vb) D4(vc) D2(vd) D1(ve) virtual bool Chk(unsigned f); };
struct W383n_00562ED0 { char pad[0x30]; D383n_00562ED0 *d; bool F(); };
#pragma code_seg(".text$00562ED0")
bool W383n_00562ED0::F()
{
    bool r = false;
    D383n_00562ED0 * c_1 = *(D383n_00562ED0 * volatile*)&d;
    if ((c_1) && (!c_1->Chk(0x8000000)))
    {
        if (!d->Chk(1))
        {
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
