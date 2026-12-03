//@@block 005A2960
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Tag_5a2 { Tag_5a2() {} };
inline void* operator new(unsigned int, void* p) { return p; }
void FUN_0090cf63(void*);
struct Rec_5a2 {
    char* b; char* e; char* c; int m0c; unsigned int flags; char pad[0x50]; short m64; short pad66; int m68;
    Rec_5a2();
    Rec_5a2(const Rec_5a2&);
    __forceinline ~Rec_5a2() { if (b) FUN_0090cf63(b); }
};
struct Vec_5a2 {
    Rec_5a2* b; Rec_5a2* e; Rec_5a2* c;
    void insov(Rec_5a2*, const Rec_5a2&, const Tag_5a2&, unsigned int, bool);
    __forceinline void push_back(const Rec_5a2& x) {
        if (e != c) { new (e) Rec_5a2(x); ++e; }
        else insov(e, x, Tag_5a2(), 1, true);
    }
};
struct P2_5a2 { virtual int Get(); };
struct M90_5a2 { V16 V1 virtual int Make(int, P2_5a2*); };
struct Parser_5a2 {
    char pad[0x90]; M90_5a2* m90; char p94[0x44c - 0x94]; Vec_5a2 descs; char p458[0x4a0 - 0x458]; short m4a0;
    void Parse(int, Rec_5a2*);
    void Add(int a, P2_5a2* p, bool f);
};
#pragma code_seg(".text$005A2960")
void Parser_5a2::Add(int a, P2_5a2* p, bool f)
{
    if (m90 != 0)
    {
        Rec_5a2 r;
        if (r.b != r.e)
        {
            char* c_61 = r.b;
            *r.b = 0;
            r.e = c_61;
        }
        r.m68 = m90->Make(0, p);
        r.m0c = p->Get();
        r.m64 = m4a0;
        if (f)
        {
            r.flags |= 1;
        }
        else
        {
            r.flags &= ~1u;
        }
        Rec_5a2* a_38 = &r;
        Parse(a, a_38);
        Vec_5a2 c_188 = descs;
        descs.push_back(r);
    }
}
#pragma code_seg()
