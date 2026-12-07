#include <list>
struct IRef_00553E90 { virtual void v0_00553E90(); virtual int AddRef(); virtual int Release(); };
struct RefPtr_00553E90 {
    IRef_00553E90* p;
    RefPtr_00553E90() : p(0) {}
    RefPtr_00553E90(const RefPtr_00553E90& o) : p(o.p) { if (p) p->AddRef(); }
    ~RefPtr_00553E90() { if (p) p->Release(); }
    IRef_00553E90** Reset() { if (p) { IRef_00553E90* t = p; p = 0; t->Release(); } return &p; }
};
struct Quad_00553E90 { int a, b, c, d; Quad_00553E90() : a(0), b(0), c(0), d(0) {} };
struct Item_00553E90 {
    int a, b, c;
    Quad_00553E90 q1;
    Quad_00553E90 q2;
    RefPtr_00553E90 r;
    bool f;
    int g;
    Item_00553E90() : a(0), b(0), c(0), f(false), g(0) {}
    Item_00553E90(const Item_00553E90& o);   // 0x0054ED10
};
struct Strm_00553E90 {
    virtual void v0_00553E90(); virtual void v1_00553E90(); virtual void v2_00553E90(); virtual void v3(); virtual void v4(); virtual void v5_00553E90(); virtual void v6_00553E90();
    virtual bool ReadUint16(unsigned short*);
    virtual bool ReadUint32(void*);
    virtual bool ReadSint32(void*);
    virtual void v10_00553E90(); virtual void v11_00553E90(); virtual void v12_00553E90(); virtual void v13_00553E90(); virtual void v14_00553E90(); virtual void v15_00553E90(); virtual void v16_00553E90(); virtual void v17_00553E90();
    virtual bool GetError();
};
bool __cdecl ReadGZSerializable_00553E90(Strm_00553E90*, unsigned long, IRef_00553E90**, int);   // 0x005D9730
void __cdecl ReadBool_00553E90(Strm_00553E90*, bool*);                                // 0x005D9FA0
struct Own_00553E90 {
    std::list<Item_00553E90> items;
    bool Read(Strm_00553E90* s);
};
#pragma code_seg(".text$00553E90")
bool Own_00553E90::Read(Strm_00553E90* s)
{
    unsigned short ver;
    s->ReadUint16(&ver);
    if (ver != 1)
        return false;
    unsigned cnt;
    s->ReadSint32(&cnt);
    for (unsigned i = 0; i < cnt; i++)
    {
        Item_00553E90 it;
        s->ReadUint32(&it.a);
        s->ReadUint32(&it.b);
        s->ReadSint32(&it.c);
        s->ReadUint32(&it.q1.a);
        s->ReadUint32(&it.q1.b);
        s->ReadUint32(&it.q1.c);
        s->ReadUint32(&it.q1.d);
        s->ReadUint32(&it.q2.a);
        s->ReadUint32(&it.q2.b);
        s->ReadUint32(&it.q2.c);
        s->ReadUint32(&it.q2.d);
        ReadGZSerializable_00553E90(s, 0x26bb767e, it.r.Reset(), 0);
        ReadBool_00553E90(s, &it.f);
        s->ReadSint32(&it.g);
        items.push_back(it);
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: wave17-c; model claude-opus-5-5
