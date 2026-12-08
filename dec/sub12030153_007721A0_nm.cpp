//@@block 007721A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk { virtual int QI(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct IIdent : IUnk { V1 V1 virtual int GetId(); };
struct ISim : IUnk { virtual IIdent* GetIdent(); };
struct ISimMsg : IUnk { V4 V4 virtual int GetSimId(); };
struct IMsg : IUnk { V1 virtual unsigned GetType(); V16 V4 V4 V1 V1 V1 virtual IUnk* GetData(); };
struct Key { unsigned a, b, c, d; };
struct IRes { V1 V1 V1 virtual void* Find(Key*); };
struct RefP { ISimMsg* p; void** FUN_004f20a0(); };
struct cSC4MySimWinProcMain {
    V1 V1 V1 virtual void Show(void*);
    void FUN_0076f7c0();
    void FUN_00771940(int, int, int);
    int FUN_007719f0();
    void FUN_0076efb0(ISimMsg*);
    void FUN_00770740();
    void FUN_0076ef40(ISimMsg*);
};
struct cSC4MySimWinProc {
    char p0[0xc];
    IRes* mC;
    char p10[8];
    ISim* m18[11];
    unsigned m44;
    unsigned m48;
    char p4c[8];
    char m54;
    __forceinline cSC4MySimWinProcMain* M() { return (cSC4MySimWinProcMain*)((char*)this - 4); }
    bool DoMessage(IMsg* msg);
};
template <class T> inline T *W_addr(T &r) { return &r; }
template <class T> struct ARef {
    T* p;
    ARef() : p(0) {}
    ~ARef() { if (p) p->Release(); }
    void** AsPPObj() { if (p) { T* t = p; p = 0; t->Release(); } return (void**)&p; }
    operator T*() const { return p; }
    T* operator->() const { return p; }
};
#pragma code_seg(".text$007721A0")
bool cSC4MySimWinProc::DoMessage(IMsg* msg)
{
    int cur;
    Key *kp;
    ISim *c_133;
    Key k1, k2;
    {
        ISim *s2;
        ISimMsg *t;
        cSC4MySimWinProcMain *m;
        switch (msg->GetType())
        {
            case 0xaa25827c:
            if (m54)
            {
                cur = m44;
                {
                    unsigned cnt = m48;
                    m = M();
                    m->FUN_0076f7c0();
                    if (m48 > cnt)
                    {
                        m->FUN_00771940(cur, 1, 0);
                    }
                }
                if (m18[m44] == 0)
                {
                    m->FUN_007719f0();
                    return true;
                }
            }
            break;
            case 0x8a09fa64:
            {
                ARef<ISimMsg> p;
                IUnk* d = msg->GetData();
                d->QI(0x8a09f5f5, p.AsPPObj());
                if (ISimMsg* q = p)
                {
                    ISim* s = m18[m44];
                    if (s)
                    {
                        if ((unsigned)q->GetSimId() == s->GetIdent()->GetId())
                        {
                            M()->FUN_0076efb0(p);
                        }
                    }
                }
                M()->FUN_00770740();
                return true;
            }
            case 0xac08746e:
            k1.a = 3;
            k1.b = 0x287259f6;
            k1.c = 0x2bbaaa68;
            k1.d = 0;
            kp = &k1;
            goto show;
            case 0xca09fa6c:
            {
                ISim* s = m18[m44];
                c_133 = s;
                if (!c_133)
                {
                    break;
                }
                if (c_133->GetIdent())
                {
                    RefP r;
                    r.p = 0;
                    IUnk* d = msg->GetData();
                    d->QI(0x8a09f5f5, r.FUN_004f20a0());
                    if (r.p != 0)
                    {
                        s2 = m18[m44];
                        {
                            ISim* c_159 = s2;
                            if (c_159)
                            {
                                ISimMsg* q = r.p;
                                long id = c_159->GetIdent()->GetId();
                                if (q->GetSimId() == id)
                                {
                                    M()->FUN_0076ef40(r.p);
                                }
                            }
                        }
                        if (r.p)
                        {
                            r.p->Release();
                        }
                    }
                }
            }
            case 0x8a09fa65:
            M()->FUN_00770740();
            return true;
            case 0xac08746f:
            k2.a = 3;
            k2.b = 0x287259f6;
            k2.c = 0xebbaaa70;
            k2.d = 0;
            kp = &k2;
            show:
            {
                IRes* r = mC;
                M()->Show(r->Find(kp));
            }
            break;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
// improves: 007721A0
