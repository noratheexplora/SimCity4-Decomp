// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PickSimWinProc_00ab5260_VT {        // vtable 00ab5260, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4PickSimWinProc_00ab5270_VT {        // vtable 00ab5270, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 007751A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ref { V1 V1 virtual void Release(); V1 virtual void Set(int); };
struct Child { V16 V16 V4 V1 virtual char Find(unsigned id,unsigned iid,Ref** out); };
struct Panel { V4 V4 V1 V1 V1 virtual Child* GetChild(); };
struct Win { V1 V1 V1 virtual Panel* GetPanel(); };
struct SInner { char* b; char* e; char* c; void Append(char*,char*,char*); };
struct RStr { void* vptr; SInner s; int x; };
struct App { V16 V16 V16 V4 V4 V4 V1 virtual void Name(RStr*); };
extern App* DAT_00b43c94;
extern char PTR_FUN_00a80810[];
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
struct SLBuffer { int m0; int m4; char pad[0x28]; void Init5(int,int,int,int,int); void Init3(RStr*,int,int); void Dtor(); };
struct Rec { int key; char s[0x2c]; };
struct Pick {
  char p0[0x10]; Win* m10; unsigned* m14; char p18[0x24]; int m3c; unsigned m40; char p44[0xc]; Rec* m50;
  void Setup(unsigned start); void Scroll();
};
#pragma code_seg(".text$007751A0")
void Pick::Setup(unsigned start)
{
    unsigned n = m40;
    unsigned id;
    if (start > (n - 0x15))
    {
        start = (n - 0x15);
        m3c = start;
    }
    unsigned limit = start + 0x15;
    if (n < 0x15)
    {
        start = 0;
        m3c = 0;
        limit = n;
    }
    int i = start;
    if (i < limit)
    {
        id = 0x12340000;
        Ref* r;
        SLBuffer ba, bb;
        RStr str;
        char al;
        do
        {
            r = 0;
            Child* c = m10->GetPanel()->GetChild();
            if (m50[m14[i]].key)
            {
                m50 = *(Rec* *)&m50;
                ba.Init5(0, 0x46a006b0, m50[m14[i]].key, 1, 0);
                if (r)
                {
                    Ref* t = r;
                    r = 0;
                    t->Release();
                }
                if (c->Find(id, 0xc12cea13, &r))
                {
                    r->Set(ba.m4);
                }
                ba.Dtor();
            }
            else
            {
                str.s.b = 0;
                str.s.e = 0;
                str.s.c = 0;
                char* p = (char*)FUN_0090cf54(8);
                str.s.b = p;
                str.s.e = p;
                str.s.c = p + 8;
                *p = 0;
                (str.vptr) = PTR_FUN_00a80810;
                str.x = 0;
                DAT_00b43c94->Name(&str);
                char* q = (char*)&m50[m14[i]] + 4;
                SInner* ss = q ? (SInner*)(q + 4) : 0;
                char* a_55 = ss->e;
                str.s.Append(ss->b, a_55, &al);
                bb.Init3(&str, 8, 0);
                if (r)
                {
                    Ref* t = r;
                    r = 0;
                    t->Release();
                }
                if (!(!(c->Find(id, 0xc12cea13, &r))))
                {
                    r->Set(bb.m4);
                }
                bb.Dtor();
                p = str.s.b;
                (*(void* *)&str.vptr) = PTR_FUN_00a80810;
                if (p)
                {
                    FUN_0090cf63(p);
                }
            }
            ++id;
            Scroll();
            if (r)
            {
                r->Release();
            }
            i++;
        }
        while (limit > i);
    }
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 007751A0
// cleaner: volatile removed (automatic)
