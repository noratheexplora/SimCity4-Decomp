#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
struct cIGZUnknown { virtual int QueryInterface(unsigned, void **); virtual int AddRef(); virtual int Release(); };
struct cIGZMessageTarget2 { D1(t0) };
struct cISC4Listener { D1(l0) };
struct cIGZMessageServer2 : cIGZUnknown { D1(b0) D1(b1) virtual bool AddNotification(cIGZMessageTarget2 *t, unsigned id); };
template <class T> struct cRZAutoRefCount { T *p; cRZAutoRefCount() : p(0) {} ~cRZAutoRefCount(); };
struct cIView : cIGZUnknown { };
struct cISink { D4(a) D4(b) D4(c) D1(d0) D1(d1) D1(d2) virtual void Add(cISC4Listener *t); };
struct cSinkRef { cISink *p; void Set_005447b0(cIView *x); };
struct cIGZFramework { D1(a0) D1(a1) D1(a2) virtual void AddHook(void *t); D1(a4) virtual bool GetSystemService(unsigned a, unsigned b, void *out); };
struct cIGZCOM { D1(a0) D1(a1) D1(a2) virtual bool GetClassObject(unsigned a, unsigned b, void *out); };
struct cRZTimer { void Start_008905c4(); };
cIGZFramework *__stdcall RZGetFramework();
cIGZCOM *__cdecl GZCOM();
extern cIGZFramework *g_B628AC;

struct S4eBase0 { D1(u0) };
struct S4e : S4eBase0, cIGZMessageTarget2, cIGZUnknown, cISC4Listener
{
    char pad10[0xc];
    cIGZUnknown *m1c;
    cSinkRef m20;
    char pad24[0x50 - 0x24];
    bool m50;
    char pad51[0x100 - 0x51];
    cRZTimer m100;
    char pad101[0x118 - 0x101];
    cIGZUnknown *m118;
    bool Init();
};

__forceinline void AddListener(cSinkRef &r, S4e *p) { r.p->Add(p); }

#pragma code_seg(".text$004E84D0")
bool S4e::Init()
{
    if (!g_B628AC) {
        g_B628AC = RZGetFramework();
        if (!g_B628AC)
            return false;
    }
    g_B628AC->AddHook(this);
    cRZAutoRefCount<cIGZUnknown> r;
    cIGZFramework *fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x49e50ba1, 0x29e39db4, &r);
    if (!r.p)
        return false;
    cIGZUnknown *np = r.p;
    cIGZUnknown *old = m1c;
    if (np != old) {
        np->AddRef();
        m1c = np;
        if (old)
            old->Release();
    }
    cRZAutoRefCount<cIView> v;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x23cecba0, 0x106077d2, &v);
    if (v.p) {
        m20.Set_005447b0(v.p);
        AddListener(m20, this);
        cRZAutoRefCount<cIGZMessageServer2> ms;
        fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x4fa845b, 0x652294c7, &ms);
        if (ms.p) {
            ms.p->AddNotification(this, 0x26d31ec1);
            ms.p->AddNotification(this, 0x26d31ec2);
            ms.p->AddNotification(this, 0x99ef1142);
            ms.p->AddNotification(this, 0x8a4a69c7);
            ms.p->AddNotification(this, 0x99ef1146);
            ms.p->AddNotification(this, 0xe99b3d4d);
            ms.p->AddNotification(this, 0x99ef1143);
            ms.p->AddNotification(this, 0xc53d10aa);
            ms.p->AddNotification(this, 0xe8bda2e7);
            ms.p->AddNotification(this, 0x8a878385);
            ms.p->AddNotification(this, 0x4348b111);
            ms.p->AddNotification(this, 0x9d92fc3);
        }
        cIGZCOM *com = GZCOM();
        if (m118) {
            cIGZUnknown *t = m118;
            m118 = 0;
            t->Release();
        }
        if (!com->GetClassObject(0x4a401ba7, 0x4a40074c, &m118))
            return false;
        m100.Start_008905c4();
        m50 = true;
        return true;
    }
    return false;
}
#pragma code_seg()


// submitted: wave15-a; model claude-opus-5-5
// fixes-bug: best draft passes AddNotification args swapped (id, target) and calls the ref holders' destructors by hand
// improves: 004E84D0
