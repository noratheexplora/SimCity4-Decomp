// NM 005D2DD0: clean rewrite; only the second find's iterator temp lands at frame +0x10 instead of the dead out-param slot (orig puts both find results in the out slot). diff 8 -> 4 lines
//@@block 005D2DD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct IGZ8 { V1 virtual void AddRef(); };
struct COM8 { V1 V1 V1 virtual bool CreateInstance(unsigned, unsigned, void**); };
COM8* __fastcall GZCOM8();
struct RefC8 { IGZ8* p; RefC8& operator=(IGZ8*); };
struct INode8 { int c, pa, l, r; unsigned key; RefC8 ref; };
struct IIt8 { INode8* n; IIt8() {} IIt8(const IIt8& o) : n(o.n) {} };
struct IPair8 { unsigned key; IGZ8* p; };
struct IRes8 { IIt8 it; bool ok; };
struct IMap8 { INode8* hdr; IIt8 find(const unsigned&); IRes8 insert_unique(const IPair8&); };
struct ONode8 { int c, pa, l, r; unsigned key; int x; int count; IMap8 map; };
struct OIt8 { ONode8* n; OIt8() {} OIt8(const OIt8& o) : n(o.n) {} };
struct OMap8 { ONode8* hdr; OIt8 find(const unsigned&); };
struct C8 { char pad[0x1c]; OMap8 map; char p20[0xc]; int cnt; bool F(IGZ8** out, unsigned id, unsigned clsid); };
#pragma code_seg(".text$005D2DD0")
bool C8::F(IGZ8** out, unsigned id, unsigned clsid)
{
    *out = 0;
    ONode8 *n;
    { OIt8 it = map.find(clsid); n = it.n; }
    if (n != map.hdr)
    {
        IMap8 &im = n->map;
        INode8 *jn;
        { IIt8 t = im.find(id); jn = t.n; }
        if (jn == im.hdr)
        {
            if (GZCOM8()->CreateInstance(clsid, 0xe4fda3d4, (void**)out))
            {
                IPair8 pr;
                pr.key = id;
                pr.p = 0;
                IRes8 r = im.insert_unique(pr);
                ++n->count;
                ++cnt;
                r.it.n->ref = *out;
                return true;
            }
        }
        else
        {
            *out = jn->ref.p;
            (*out)->AddRef();
            return true;
        }
    }
    return false;
}
#pragma code_seg()
