// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4WinRegionView_VT {        // vtable 00ab9644, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int RenderTile(int, int, int);   // +0xc
};
// ---- end generated types ----
//@@block 007B4B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void * __stdcall Alloc(unsigned int);
void __cdecl Free(void*);
extern void* const vt_cRZString[];
struct Str {
    void* vt; char* b; char* e; char* c; int x;
    __forceinline Str() {
        b = 0; e = 0; c = 0;
        char* p = (char*)Alloc(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = (void*)vt_cRZString;
        x = 0;
    }
    __forceinline ~Str() { vt = (void*)vt_cRZString; if (b) Free(b); } int _pad_prm[1]; };
struct Str0 {
    void* vt; char* b; char* e; char* c; int x;
    Str0();
    __forceinline ~Str0() { vt = (void*)vt_cRZString; if (b) Free(b); }  };
struct Tmp {
    char* p;
    __forceinline Tmp() { p = (char*)Alloc(8); *p = 0; }
    __forceinline ~Tmp() { Free(p); } int _pad_prm[3]; };
struct Win {
    V16 V16 V1 V1 V1
    virtual Win* Child(unsigned id);
    V1
    virtual char GetAs(unsigned id, unsigned iid, void* out);
    V1 V1 V1
    virtual int Width();
    virtual int Height();
    V4 V4 V4 V1
    virtual void Move(int x, int y);
    V4 V4 V1 V1 V1
    virtual void SetState(int which, bool on);
    virtual void Show();
    virtual void Hide();
    V1 V1 V1
    virtual void SetText(void* s);
};
struct Rc { int x0, y0, x1, y1; };
struct Holder { V4 V4 V4 virtual Rc* GetRect(); };
struct City {
    V1 virtual void AddRef(); virtual void Release();
    V4 V1 V1 V1
    virtual int A(); virtual int B(); virtual int C();
    V1
    virtual char Ch();
    virtual int Mode();
    V16 V1
    virtual void GetName(void* s);
    V1
    virtual void GetMayor(void* s);
    V4 V1 V1 V1
    virtual char IsValid();
    V4 V1 V1
    virtual double Money();
};
struct Region { char p0[0x1c]; Holder* h; char p1[0x10]; Win* sign; };
struct Fmt { V16 V1 V1 virtual void Format(__int64 v, void* s); };
struct LMgr { V16 V16 V4 V1 V1 virtual Fmt* Get(int); };
struct Out { V1 V1 virtual void Release(); V4 virtual void* Props(); };
struct Mgr { V1 V1 V1 virtual char Find(unsigned* key, unsigned id, Out** o, int, int); };
struct Img { V1 V1 virtual void Release(); virtual void Set(int); virtual void Scale(double); };
struct Buf { int a; W_prmw<int> p; char pad[0x18]; Buf(int, int, int, int, int); ~Buf(); int _pad_prm[4]; };
extern Mgr* gMgr;
LMgr* __cdecl GetLM();
void __cdecl MakeMoney(__int64, void*);
bool __cdecl GetProp(void*, unsigned, int*);
struct cRegionView {
    void CenterPoint(Region*, int*, int*);
    void __fastcall ScreenRect(City*, void*);
    void InitSignpost(Region* region, City** ref);
};
#pragma code_seg(".text$007B4B80")
void cRegionView::InitSignpost(Region* region, City** ref)
{
    unsigned key[3];
    double scale = 0.5;
    Win* sign = region->sign;
    int a;
    int b;
    CenterPoint(region, &a, &b);
    {
        Rc* r = region->h->GetRect();
        int w = r->x1 - r->x0 + a;
        Rc* r2 = region->h->GetRect();
        int h = r2->y1 - r2->y0 + b;
        int cx = (w + a) / 2;
        int cy = (h + b) / 2;
        sign->Move(cx - sign->Width() / 2, cy - sign->Height());
    }
    City** c_851 = ref;
    if (!(ref) || !((*(ref))->IsValid()))
    {
        key[0] = 0x6534284a;
        key[1] = 0xe7e2c2db;
        key[2] = 0xc8e8f6c5;
        {
            int val = 10000;
            Out* out = 0;
            if (!(!gMgr))
            {
                Mgr* c_819 = gMgr;
                if (c_819->Find(key, 0xa52160f5, &out, 0, 0))
                {
                    void* a_116 = out->Props();
                    GetProp(a_116, 0x6a9c7718, &val);
                }
            }
            {
                Str s;
                Win* w = sign->Child(0x4a552002);
                if (w)
                {
                    MakeMoney(val, &s);
                    w->SetText((&s));
                }
                if (!ref)
                {
                    Win* w3 = sign->Child(0x4a560003);
                    if (w3)
                    {
                        w3->SetState(2, 0);
                    }
                }
            }
            void* c_762 = out;
            if (0 != c_762)
            {
                out->Release();
            }
        }
    }
    else
    {
        City** c_889 = ref;
        {
            City* city = *c_889;
            if (city)
            {
                city->AddRef();
            }
            {
                Str s1;
                Str s2;
                Tmp s3;
                Win* w;
                city->GetName(&s1);
                city->GetMayor(&s2);
                ScreenRect(city, &s2);
                w = sign->Child(0x4a552000);
                if (w)
                {
                    w->SetText(&s1);
                }
                w = sign->Child(0x4a552001);
                if (w)
                {
                    w->SetText(&s2);
                }
                w = sign->Child(0x6c06f4a0);
                if (w)
                {
                    w->SetState(1, !city->Mode());
                }
                w = sign->Child(0xac06f4c4);
                if (w)
                {
                    w->SetState(1, city->Mode() == 1);
                }
                w = sign->Child(0xcc06f4cf);
                if (!(!w))
                {
                    w->SetState(1, city->Mode() == 2);
                }
                Win *w_s2 = sign->Child(0x4a552002);
                if (w_s2 != 0)
                {
                    Win* w2 = sign->Child(0x4a552006);
                    Str0 money;
                    {
                        double v = city->Money();
                        MakeMoney((__int64)v, &money);
                        show:
                        {
                            Win* cur = w2;
                            if (v < 0.0)
                            {
                                Win* c_519 = w2;
                                if (c_519)
                                {
                                    w_s2->Hide();
                                    w2->SetText(&money);
                                }
                                cur->SetText(&money);
                                cur->Show();
                            }
                            else
                            {
                                if (w2)
                                {
                                    w2->Hide();
                                }
                                cur->SetText(&money);
                                cur->Show();
                            }
                            cur = w_s2;
                        }
                    }
                }
                Fmt* fmt = GetLM()->Get(0);
                Str t;
                w_s2 = sign->Child(0x4a552003);
                Win * c_585 = w_s2;
                if (c_585)
                {
                    Fmt* c_335 = fmt;
                    c_335->Format(city->A(), &t);
                    c_585->SetText(&t);
                }
                w_s2 = sign->Child(0x4a552004);
                Win * c_926 = w_s2;
                if (c_926 != 0)
                {
                    fmt->Format(city->B(), &t);
                    c_926->SetText(&t);
                }
                Win *w_s1 = sign->Child(0x4a552005);
                if (w_s1)
                {
                    fmt->Format(city->C(), &t);
                    w_s1->SetText(&t);
                }
                scale = city->Ch() * 0.005 + 0.5;
            }
            city->Release();
        }
    }
    {
        Img* img = 0;
        if (sign->GetAs(0x4a553000, 0x4a5d1208, &img))
        {
            Img* c_147 = img;
            c_147->Scale(scale);
            Buf buf(0, 0x46a006b0, 0x14416327, 9, 0);
            if (buf.p)
            {
                img->Set(buf.p);
            }
        }
        if (img)
        {
            img->Release();
        }
    }
}
#pragma code_seg()
// submitted: draft1-c; model claude-opus-5-5
// fixes-bug: w was unsigned so (w + a) / 2 compiled to shr (unsigned halve); original uses signed cdq/sub/sar for both midpoints
// improves: 007B4B80
