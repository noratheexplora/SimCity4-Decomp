// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00437130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
inline void* operator new(unsigned int, void* p) { return p; }
struct IUnk { virtual bool QI(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct QUnk : IUnk { V16 V4 V4 V4 virtual bool Check(int); };
struct cLocation {
  IUnk* obj; int pad[7]; int prio; int pad2;
  cLocation(const cLocation&);
  cLocation& operator=(const cLocation&);
  ~cLocation() { if (obj) obj->Release(); }
};
struct LocDeque {
  int pad[2]; cLocation* cur; int pad5; cLocation* end;
  void clear();
  void push_back_slow(const cLocation&);
  __forceinline void push_back(const cLocation& l) {
    if (cur != end - 1) { new (cur) cLocation(l); ++cur; }
    else push_back_slow(l);
  }
};
struct Dispatch {
  char pad0[0x20]; int minPrio;
  char pad1[0x2c - 0x24]; int f2c; int f30; int changes;
  char pad2[0x40 - 0x38]; int state;
  char pad3[0x48 - 0x44]; unsigned flags; int f4c;
  char pad4[0x80 - 0x50]; int f80;
  char pad5[0xac - 0x84]; cLocation cur;
  char pad6[0x118 - 0xd4]; IUnk* f118;
  char pad7[0x128 - 0x11c]; int f128;
  char pad8[0x138 - 0x12c]; int f138;
  char pad9[0x160 - 0x13c]; LocDeque q;
  void notifyMySim(unsigned, unsigned, unsigned, int);
  bool updateState();
  void setStuck(unsigned int, unsigned int, unsigned int, int);
  __forceinline void SetFlags(unsigned nf) {
    unsigned old = flags;
    flags = nf;
    if (old != nf) { notifyMySim(0x4bb2d020, old, nf, 0); ++changes; }
  }
  bool Go(const cLocation& in);
};
#pragma code_seg(".text$00437130")
bool Dispatch::Go(const cLocation& in)
{
    cLocation l(in);
    if (l.obj && l.prio < minPrio)
    {
        l.prio = minPrio;
    }
    if (state == 2)
    {
        q.clear();
        cur = l;
        QUnk* qq = 0;
        if (f118 != 0 && f118->QI(0xa9b40f05, (void**)&qq))
        {
            QUnk* c_354 = *(QUnk* *)&qq;
            QUnk* c_190 = *(QUnk* *)&qq;
            if (c_190->Check(1))
            {
                if (c_190)
                {
                    c_190->Release();
                }
                return true;
                SetFlags(flags & 0xffffbfff);
                SetFlags(flags & 0xffffa7ff);
            }
        }
        unsigned a_142 = flags & 0xffffa7ff;
        SetFlags(a_142);
        SetFlags(flags | 0x4000);
        if (updateState(), f138 != f128)
        {
            if (f30 != f2c)
            {
                if (qq)
                {
                    qq->Release();
                }
                return true;
            }
            else
            {
                setStuck((unsigned int)(0), (unsigned int)(0), (unsigned int)(0), (int)(0));
                if (qq)
                {
                    qq->Release();
                    return false;
                }
                return false;
            }
        }
        else
        {
            return false;
            if (qq)
            {
                qq->Release();
            }
            unsigned a_353 = (unsigned int)(0);
            setStuck(a_353, (unsigned int)(0), (unsigned int)(0), (int)(0));
        }
    }
    q.clear();
    f80 = f4c - 1;
    q.push_back(l);
    return true;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00437130
// cleaner: volatile removed (automatic)
