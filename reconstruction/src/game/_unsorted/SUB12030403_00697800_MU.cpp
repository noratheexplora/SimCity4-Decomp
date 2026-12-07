//@@block 00697800
#include <map>
#include <list>
#include <hash_map>
class cIGZOStream_00697800
{
public:
    virtual void v00_00697800(); virtual void v04_00697800(); virtual void v08_00697800(); virtual void v0c_00697800(); virtual void v10_00697800();
    virtual bool SetUint8(unsigned char v);
    virtual void v18_00697800();
    virtual bool SetUint16(unsigned short v);
    virtual bool SetSint32(long v);
    virtual bool SetUint32(unsigned long v);
    virtual void v28_00697800(); virtual void v2c_00697800(); virtual void v30_00697800(); virtual void v34_00697800(); virtual void v38_00697800(); virtual void v3c_00697800();
    virtual void v40_00697800(); virtual void v44_00697800();
    virtual bool GetError();
};
bool WriteID_00697800(cIGZOStream_00697800 *s, unsigned long id);
cIGZOStream_00697800 *WriteBool_00697800(cIGZOStream_00697800 *s, bool b);
struct CellKey_00697800
{
    long x;
    long y;
    long z;
    unsigned char kind;
};
struct CellKeyHash_00697800
{
    unsigned operator()(const CellKey_00697800 &k) const
    {
        return (((((k.y & 0x3f) | (k.x << 6)) << 6) | (k.z & 0x3f)) << 4) | (k.kind & 0xf);
    }
};
struct CellKeyEq_00697800
{
    bool operator()(const CellKey_00697800 &a, const CellKey_00697800 &b) const
    {
        return a.x == b.x && a.y == b.y && a.z == b.z && a.kind == b.kind;
    }
};
typedef std::map<unsigned long, std::map<long, long> > GlobalMap_00697800;
extern GlobalMap_00697800 gGlobalMap_00697800;
typedef std::hash_map<CellKey_00697800, unsigned long, CellKeyHash_00697800, CellKeyEq_00697800> CellMap_00697800;
struct C689_00697800
{
    char _a[0x3c];
    unsigned long ref3c;
    std::list<unsigned long> refs;
    std::map<unsigned long, bool> flags;
    std::map<unsigned long, unsigned long> refMap;
    char _b[0x64 - 0x5c];
    unsigned long ref64;
    char _c[0x90 - 0x68];
    std::hash_map<CellKey_00697800, unsigned long, CellKeyHash_00697800, CellKeyEq_00697800> cells;
    char _d[0xd1 - 0xa4];
    bool bd1, bd2, bd3;
    bool Write(cIGZOStream_00697800 *s);
};
#pragma code_seg(".text$00697800")
bool C689_00697800::Write(cIGZOStream_00697800 *s)
{
    bool ok = false;
    if (!s->GetError())
    {
        s->SetUint16(4);
        WriteID_00697800(s, ref3c);
        WriteID_00697800(s, ref64);
        s->SetUint32(refMap.size());
        for (std::map<unsigned long, unsigned long>::iterator i = refMap.begin(); i != refMap.end(); ++i)
        {
            unsigned long r = i->second;
            s->SetUint32(i->first);
            WriteID_00697800(s, r);
        }
        s->SetUint32(refs.size());
        for (std::list<unsigned long>::iterator j = refs.begin(); j != refs.end(); ++j)
            WriteID_00697800(s, *j);
        s->SetUint32(flags.size());
        for (std::map<unsigned long, bool>::iterator k = flags.begin(); k != flags.end(); ++k)
        {
            bool b = k->second;
            s->SetUint32(k->first);
            s->SetUint8(b);
        }
        s->SetUint32(gGlobalMap_00697800.size());
        for (GlobalMap_00697800::iterator g = gGlobalMap_00697800.begin(); g != gGlobalMap_00697800.end(); ++g)
        {
            s->SetUint32(g->first);
            s->SetUint32(g->second.size());
            for (std::map<long, long>::iterator m = g->second.begin(); m != g->second.end(); ++m)
            {
                long v = m->second;
                s->SetSint32(m->first);
                s->SetSint32(v);
            }
        }
        s->SetUint32(cells.size());
        for (CellMap_00697800::const_iterator c = cells.begin(); c != cells.end(); ++c)
        {
            unsigned long v = c->second;
            WriteID_00697800(s, c->first.x);
            s->SetSint32(c->first.y);
            s->SetSint32(c->first.z);
            s->SetUint8(c->first.kind);
            s->SetUint32(v);
        }
        WriteBool_00697800(s, bd1);
        WriteBool_00697800(s, bd2);
        WriteBool_00697800(s, bd3);
        ok = !s->GetError();
    }
    return ok;
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
