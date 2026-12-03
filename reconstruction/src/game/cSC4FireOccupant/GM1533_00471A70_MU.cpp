//@@block 00471A70
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
void *__cdecl FUN_005e55e0_00471A70(unsigned);
struct cIGZIStream_00471A70 {
    VS4 VS1 VS1 VS1 virtual bool GetUint16(unsigned short &);
    VS1 virtual bool GetUint32(unsigned long &);
    VS4 VS4 virtual bool GetError();
};
struct cIGZUnknownF_00471A70 { virtual void v0_00471A70(); virtual void AddRef(); virtual void Release(); };
bool __cdecl SC4ReadGZSerializable_00471A70(cIGZIStream_00471A70 &, unsigned long, cIGZUnknownF_00471A70 **, int);
struct cSC4Flame_00471A70 {
    char d[0x50];
    cSC4Flame_00471A70();
    bool Read(cIGZIStream_00471A70 &);
    void *operator new(unsigned n) { return FUN_005e55e0_00471A70(n); }
};
struct cSC4Occupant_00471A70 {
    char d[0x38];
    bool Read(cIGZIStream_00471A70 &);
};
struct cSC4FireOccupant_00471A70 : cSC4Occupant_00471A70 {
    unsigned long m38, m3c, m40;
    int m44, m48;
    cIGZUnknownF_00471A70 *m4c;
    std::vector<cSC4Flame_00471A70 *> flames;
    bool Read(cIGZIStream_00471A70 &s);
};
#pragma code_seg(".text$00471A70")
bool cSC4FireOccupant_00471A70::Read(cIGZIStream_00471A70 &s)
{
    unsigned short ver;
    s.GetUint16(ver);
    if (ver != 3)
        return false;
    if (cSC4Occupant_00471A70::Read(s))
    {
        s.GetUint32(m38);
        s.GetUint32(m3c);
        s.GetUint32(m40);
        if (m4c)
        {
            cIGZUnknownF_00471A70 *p = m4c;
            m4c = 0;
            p->Release();
        }
        SC4ReadGZSerializable_00471A70(s, 0x26bb767e, &m4c, 0);
        unsigned long count;
        s.GetUint32(count);
        for (unsigned long i = 0; i < count; i++)
        {
            cSC4Flame_00471A70 *f = new cSC4Flame_00471A70;
            if (!f->Read(s))
                return false;
            flames.push_back(f);
        }
    }
    return !s.GetError();
}
#pragma code_seg()



