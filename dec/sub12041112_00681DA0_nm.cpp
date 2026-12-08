//@@block 00681DA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern void* g_vt_a80810[];
void __cdecl RZFree(void*);
struct SStr {
    char* b; char* e; char* c;
    void range_init(const char*, const char*, const char&);
    void assign(const char*, const char*, const char&);
};
struct RZStr {
    void* vt; SStr s; int x;
    __forceinline ~RZStr() { vt = g_vt_a80810; if (s.b) RZFree(s.b); }
};
struct Spec {
    RZStr s1, s2; char flag;
    Spec();
    void CopyFrom(const Spec&);
};
struct Tag {};
struct SpecVec {
    Spec* b; Spec* e; Spec* c;
    void ovf(Spec* pos, const Spec& x, const Tag& t, unsigned n, bool atend);
    __forceinline void push_back(const Spec& x) {
        if (e != c) { if (e) e->CopyFrom(x); ++e; }
        else { Tag t; ovf(e, x, t, 1, true); }
    }
};
struct IObj {
    V1 V1 virtual void Release(); V1
    virtual void Init();
    V1
    virtual void V6();
    V1
    virtual void V8(void*);
    V1
    virtual void V10(void*, int, int);
};
struct Ref { IObj* p; Ref& operator=(const Ref&); };
struct SNode;
struct SMap { SNode* hdr; SNode* find(const RZStr&); Ref& operator[](const RZStr&); };
struct COM { V1 V1 V1 virtual char Create(unsigned, unsigned, void**); };
COM* __cdecl GZCOM();
int __cdecl FindParentDir(const char*, SStr*);
struct Parser {
    char p0[4]; char f4[0x10]; SpecVec v14; char p20[0x14]; char f34; char p35[1]; SMap m38;
    void AddInputFilePath(const char* path, unsigned char flags);
};
#pragma code_seg(".text$00681DA0")
void Parser::AddInputFilePath(const char* path, unsigned char flags)
{
    char a;
    Spec spec;
    Ref p;
    {
        SStr tmp;
        tmp.b = 0;
        tmp.e = 0;
        tmp.c = 0;
        tmp.range_init(path, path + strlen(path), a);
        char* c_6 = tmp.b;
        spec.s2.s.assign(c_6, tmp.e, a);
        if (c_6)
        {
            RZFree(c_6);
        }
    }
    spec.flag = flags & 1;
    FindParentDir(path, &spec.s1.s);
    v14.push_back(spec);
    if ((flags & 2) && (m38.find(spec.s1) == m38.hdr))
    {
        p.p = 0;
        COM* com = GZCOM();
        if (p.p)
        {
            IObj* rn_5 = p.p;
            p.p = 0;
            rn_5->Release();
        }
        com->Create(0xe953da68, 0xe953da64, (void**)&p.p);
        if (p.p)
        {
            p.p->Init();
            p.p->V8(f4);
            void* a_47 = &spec;
            p.p->V10(a_47, 0x18, 1);
            p.p->V6();
            m38[spec.s1] = p;
            if (p.p)
            {
                p.p->Release();
            }
        }
    }
    f34 = 1;
}
#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5
// improves: 00681DA0
