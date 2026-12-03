//@@block 007F0840
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Tag876_007F0840_007F0840 {};
struct SStr876_007F0840_007F0840 {
    char* b; char* e; char* cap;
    void Reserve(unsigned n);
    void Append(const char* f, const char* l, const Tag876_007F0840_007F0840& t);
};
struct RZS876_007F0840_007F0840 { void* vt; SStr876_007F0840_007F0840 s; int x; };
extern char vt_a80810_007F0840_007F0840[];
void* Alloc90cf54_007F0840_007F0840(unsigned n);
void Free90cf63_007F0840_007F0840(void* p);
void UserDataDir602270_007F0840_007F0840(RZS876_007F0840_007F0840* s);
void* New5e55e0_007F0840_007F0840(unsigned n);
struct Rec876_007F0840_007F0840 {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V16 V4 V4 V4 V1 virtual void SetID(unsigned);
    Rec876_007F0840_007F0840* Ctor796380();
    void SetDir795100(RZS876_007F0840_007F0840* d, bool b);
};
struct Win876_007F0840_007F0840 {
    V4 V4 V4 V1 V1 virtual void AddChild(Rec876_007F0840_007F0840*); virtual void RemoveChild(Rec876_007F0840_007F0840*);
    V16 V1 V1 virtual Rec876_007F0840_007F0840* GetChild(unsigned);
};
__forceinline const unsigned& Max876_007F0840_007F0840(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct View876_007F0840_007F0840 { char p[0xc]; Win876_007F0840_007F0840 w; char AddRec(bool on); };
#pragma code_seg(".text$007F0840")
char View876_007F0840_007F0840::AddRec(bool on)
{
    Win876_007F0840_007F0840* pw = &w;
    Rec876_007F0840_007F0840* r = pw->GetChild(0xa802b4eb);
    if (on)
    {
        if (r == 0)
        {
            void* m = New5e55e0_007F0840_007F0840(0x218);
            Rec876_007F0840_007F0840* n = m ? ((Rec876_007F0840_007F0840*)m)->Ctor796380() : 0;
            n->AddRef();
            RZS876_007F0840_007F0840 dir;
            dir.s.b = 0;
            dir.s.e = 0;
            (dir.s).cap = 0;
            char* p = (char*)Alloc90cf54_007F0840_007F0840(8);
            dir.s.b = p;
            (dir.s).e = p;
            (dir.s).cap = p + 8;
            *p = 0;
            (dir.vt) = vt_a80810_007F0840_007F0840;
            dir.x = 0;
            UserDataDir602270_007F0840_007F0840(&dir);
            Tag876_007F0840_007F0840 tg;
            {
                const char* lit = "RecordedAnimations";
                Tag876_007F0840_007F0840 c_115 = tg;
                (dir.s).Append(lit, lit + 18, c_115);
            }
            if ((dir.s).e + 1 == (dir.s).cap)
            {
                unsigned sz = (dir.s).e - (dir.s).b;
                unsigned one = 1;
                (dir.s).Reserve((dir.s).e - (dir.s).b + Max876_007F0840_007F0840(sz, one));
            }
            (dir.s).e[1] = 0;
            *(dir.s).e = '\\';
            ++(dir.s).e;
            RZS876_007F0840_007F0840* a_351 = &dir;
            n->SetDir795100(a_351, true);
            n->SetID(0xa802b4eb);
            pw->AddChild(n);
            n->Release();
            (dir.vt) = vt_a80810_007F0840_007F0840;
            if (!(dir.s).b)
            {
                return true;
            }
            Free90cf63_007F0840_007F0840((dir.s).b);
            return true;
        }
    }
    else
    {
        if (r)
        {
            pw->RemoveChild(r);
        }
    }
    return true;
}
#pragma code_seg()
