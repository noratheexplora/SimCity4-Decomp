//@@block 006CD120
#include <deque>
struct Occ_6CD120_006CD120;
struct IStream_6CD120_006CD120 {
    virtual void s00_006CD120(); virtual void s01_006CD120(); virtual void s02_006CD120(); virtual void s03_006CD120(); virtual void s04_006CD120();
    virtual bool GetUint8(unsigned char *);
    virtual void s06_006CD120();
    virtual bool GetUint16(unsigned short *);
    virtual bool GetSint16(short *);
    virtual bool GetUint32(unsigned long *);
    virtual void s0a_006CD120(); virtual void s0b_006CD120();
    virtual bool GetFloat32(float *);
    virtual void s0d_006CD120(); virtual void s0e_006CD120(); virtual void s0f_006CD120(); virtual void s10_006CD120(); virtual void s11_006CD120();
    virtual bool GetError();
};
bool __cdecl SC4ReadGZSerializable_6CD120_006CD120(IStream_6CD120_006CD120 *s, unsigned long clsid, void *out, int flag);
IStream_6CD120_006CD120 *__cdecl ReadBool_6CD120_006CD120(IStream_6CD120_006CD120 *s, bool *b);
struct Sim_6CD120_006CD120 {
    bool Read(IStream_6CD120_006CD120 *s);
    char pad0[0x38];
    short a;
    char pad3a[2];
    float b;
    float c;
    char pad44[0x5c - 0x44];
    std::deque<Occ_6CD120_006CD120 *> occ;
    std::deque<Occ_6CD120_006CD120 *>::iterator cursor;
    unsigned int flag;
    char pad98[4];
    int count;
    bool active;
};
#pragma code_seg(".text$006CD120")
bool Sim_6CD120_006CD120::Read(IStream_6CD120_006CD120 *s)
{
    unsigned short version;
    s->GetUint16(&version);
    if (version != 1)
        return false;
    s->GetSint16(&a);
    s->GetFloat32(&b);
    s->GetFloat32(&c);
    unsigned long n;
    s->GetUint32(&n);
    {
        Occ_6CD120_006CD120 *none = 0;
        occ.assign(n, none);
    }
    std::deque<Occ_6CD120_006CD120 *>::iterator it = occ.begin();
    std::deque<Occ_6CD120_006CD120 *>::iterator end = occ.end();
    for (; it != end; ++it)
        SC4ReadGZSerializable_6CD120_006CD120(s, 0x87dda3a9, &*it, 0);
    {
    unsigned long pos;
    s->GetUint32(&pos);
    it = occ.begin();
    it += pos;
    cursor = it;
    }
    {
    unsigned char f;
    s->GetUint8(&f);
    flag = f;
    }
    ReadBool_6CD120_006CD120(s, &active);
    count = 0;
    return !s->GetError();
}
#pragma code_seg()


