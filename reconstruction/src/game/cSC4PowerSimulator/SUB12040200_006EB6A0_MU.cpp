//@@block 006EB6A0
#include <vector>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct OStream_006EB6A0 {
    V1 V1 V1 V1 V1
    virtual bool WriteUint8(unsigned char v);
    virtual bool WriteUint16(unsigned short v);
    virtual bool WriteSint16(short v);
    virtual bool WriteUint32(unsigned v);
    virtual bool WriteSint32(int v);
    virtual bool WriteVoid2(unsigned a, unsigned b);
    V1
    virtual bool WriteFloat32(unsigned v);
};
struct Ser_6EB6A0_006EB6A0;
bool __cdecl WriteObj_6EB6A0_006EB6A0(OStream_006EB6A0 *s, Ser_6EB6A0_006EB6A0 *o);
struct Ser_6EB6A0_006EB6A0 {
    char p0[0x18]; Ser_6EB6A0_006EB6A0 *m18; char p1c[0x14]; unsigned m30, m34, m38; char p3c[0xc];
    unsigned m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c, m70, m74;
    Ser_6EB6A0_006EB6A0 *m78;
    std::vector<std::vector<unsigned short> > grid;
    unsigned m88[12][10];
    unsigned m268[10];
    std::list<std::pair<int, Ser_6EB6A0_006EB6A0 *> > m290;
    Ser_6EB6A0_006EB6A0 **m294; char p298[0x2b0 - 0x298];
    unsigned m2b0, m2b4; char p2b8[4];
    int *m2bc, *m2c0; unsigned m2c4; int *m2c8, *m2cc;
    unsigned char m2d0; char p2d1[3];
    unsigned m2d4;
    unsigned m2d8[10];
    char p300[0x28];
    unsigned char m328; char p329[3]; unsigned m32c; unsigned char m330, m331; char p332[0x12]; int m344;
    bool Write(OStream_006EB6A0 *s);
};
#pragma code_seg(".text$006EB6A0")
bool Ser_6EB6A0_006EB6A0::Write(OStream_006EB6A0 *s)
{
    s->WriteSint16(6);
    WriteObj_6EB6A0_006EB6A0(s, m18);
    s->WriteUint32(m30);
    s->WriteUint32(m34);
    s->WriteUint32(m38);
    s->WriteFloat32(m5c);
    s->WriteUint32(m60);
    s->WriteUint32(m64);
    s->WriteUint32(m68);
    s->WriteUint32(m6c);
    s->WriteVoid2(m70, m74);
    s->WriteUint32(m48);
    s->WriteUint32(m4c);
    s->WriteUint32(m50);
    s->WriteUint32(m54);
    s->WriteUint32(m58);
    WriteObj_6EB6A0_006EB6A0(s, m78);
    unsigned rows = grid.size();
    unsigned cols = grid[0].size();
    s->WriteSint32(rows);
    s->WriteSint32(cols);
    unsigned i, j;
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            s->WriteUint16(grid[i][j]);
    for (i = 0; i < 12; i++)
        for (j = 0; j < 10; j++)
            s->WriteUint32(m88[i][j]);
    for (i = 0; i < 10; i++)
        s->WriteUint32(m268[i]);
    s->WriteUint32(m2d4);
    for (i = 0; i < 10; i++)
        s->WriteUint32(m2d8[i]);
    std::list<std::pair<int, Ser_6EB6A0_006EB6A0 *> >::iterator end = m290.end();
    for (std::list<std::pair<int, Ser_6EB6A0_006EB6A0 *> >::iterator it = m290.begin(); it != end; ++it)
    {
        s->WriteSint32(it->first);
        WriteObj_6EB6A0_006EB6A0(s, it->second);
    }
    s->WriteSint32(m2b0);
    s->WriteSint32(m2b4);
    for (i = 0; i < m2b0; i++)
        WriteObj_6EB6A0_006EB6A0(s, m294[i]);
    s->WriteSint32(m2c4);
    for (i = 0; i < m2c4; i++)
        s->WriteSint32(m2bc[i]);
    for (i = 0; i < m2c4; i++)
        s->WriteSint32(m2c0[i]);
    for (i = 0; i < m2c4; i++)
        s->WriteSint32(m2cc[i]);
    for (i = 0; i < m2c4; i++)
        s->WriteSint32(m2c8[i]);
    s->WriteUint8(m2d0);
    s->WriteUint8(m328);
    s->WriteUint32(m32c);
    s->WriteUint8(m330);
    s->WriteUint8(m331);
    s->WriteSint32(m344);
    return true;
}
#pragma code_seg()
// submitted: wave24-a; model claude-opus-5-5
