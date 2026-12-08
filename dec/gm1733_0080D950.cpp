// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4OrdinanceSimulator_00abea98_VT {        // vtable 00abea98, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4OrdinanceSimulator_00abeac0_VT {        // vtable 00abeac0, 27 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddOrdinance(int);   // +0x14
    virtual int RemoveOrdinance(int);   // +0x18
    virtual int IsOrdinanceAvailable(int);   // +0x1c
    virtual int IsOrdinanceOn(int);   // +0x20
    virtual int IsOrdinanceAvailableButOff(int);   // +0x24
    virtual int SetOrdinanceAvailable(int, int);   // +0x28
    virtual int GetOrdinanceAvailableCount();   // +0x2c
    virtual int GetOrdinanceAvailableArray(int, int);   // +0x30
    virtual int SetOrdinanceOn(int, int);   // +0x34
    virtual int GetOrdinanceOnCount();   // +0x38
    virtual int GetOrdinanceOnArray(int, int);   // +0x3c
    virtual int IsOrdinanceEnabled(int);   // +0x40
    virtual int SetOrdinanceEnabled(int, int);   // +0x44
    virtual int GetOrdinanceIDArray(int, int);   // +0x48
    virtual int GetOrdinanceIDByName(int);   // +0x4c
    virtual int GetOrdinanceByID(int);   // +0x50
    virtual int GetOrdinanceByName(int);   // +0x54
    virtual int GetOrdinanceMonthlyExpense();   // +0x58
    virtual int GetOrdinanceMonthlyIncome();   // +0x5c
    virtual int GetCumulativeOffset(int, int);   // +0x60
    virtual int GetCumulativeFactor(int, int);   // +0x64
    virtual int slot26(int);   // +0x68
};
struct cISC4OrdinanceSimulator_VT {        // interface of cSC4OrdinanceSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddOrdinance(int);   // +0x14
    virtual int RemoveOrdinance(int);   // +0x18
    virtual int IsOrdinanceAvailable(int);   // +0x1c
    virtual int IsOrdinanceOn(int);   // +0x20
    virtual int IsOrdinanceAvailableButOff(int);   // +0x24
    virtual int SetOrdinanceAvailable(int, int);   // +0x28
    virtual int GetOrdinanceAvailableCount();   // +0x2c
    virtual int GetOrdinanceAvailableArray(int, int);   // +0x30
    virtual int SetOrdinanceOn(int, int);   // +0x34
    virtual int GetOrdinanceOnCount();   // +0x38
    virtual int GetOrdinanceOnArray(int, int);   // +0x3c
    virtual int IsOrdinanceEnabled(int);   // +0x40
    virtual int SetOrdinanceEnabled(int, int);   // +0x44
    virtual int GetOrdinanceIDArray(int, int);   // +0x48
    virtual int GetOrdinanceIDByName(int);   // +0x4c
    virtual int GetOrdinanceByID(int);   // +0x50
    virtual int GetOrdinanceByName(int);   // +0x54
    virtual int GetOrdinanceMonthlyExpense();   // +0x58
    virtual int GetOrdinanceMonthlyIncome();   // +0x5c
    virtual int GetCumulativeOffset(int, int);   // +0x60
    virtual int GetCumulativeFactor(int, int);   // +0x64
};
// ---- end generated types ----
//@@block 0080D950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Ord87 {
    V4 V1 V1
    virtual int S6();
    V4 V4 V1 V1
    virtual bool S17();
    virtual bool S18();
    V1
    virtual __int64 S20();
    virtual bool S21();
    V1
    virtual bool S23();
};
struct Msg87 {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(unsigned);
    V4 V1 V1
    virtual void S12(void*);
    V16 V4
    virtual void S33(void*);
    Msg87* Ctor();
};
struct Srv87 { V4 virtual bool Post(Msg87*, int); };
extern Srv87* g_pMsgServer87;
void* __cdecl Msg87New(unsigned int);

struct Node87 { W_prmw<int> color; Node87* parent; Node87* left; Node87* right; W_prmw<int> key; Ord87* val; };

static __forceinline Node87* Next87(Node87* n)
{
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        Node87* y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}

struct OrdSim87 {
    V4 V4 V1 V1
    virtual void S10(int, bool);
    char pad[0xc];
    __int64 mExpense;
    __int64 mIncome;
    __int64 mNet;
    Node87* mHead;
    void DoMonthlySimulation();
};

#pragma code_seg(".text$0080D950")
void OrdSim87::DoMonthlySimulation()
{
    __int64 v;
    mExpense = 0;
    mIncome = 0;
    if (mNet > 0)
    {
        mIncome = mNet;
    }
    else
    {
        mExpense = -mNet;
    }
    mNet = 0;
    Node87* head = mHead;
    for (Node87* n = head->left; n != head; n = Next87(n))
    {
        Ord87* c_36 = n->val;
        Ord87* o = c_36;
        if (o->S18())
        {
            if (o->S23())
            {
                v = o->S20();
                if (0 < v)
                {
                    mIncome += v;
                }
                else
                {
                    mExpense -= v;
                }
            }
        }
        Ord87* c_67 = o;
        if (c_67->S17())
        {
            Ord87* c_66 = c_67;
            if (c_66->S21() == 0)
            {
                S10(c_66->S6(), false);
            }
        }
        else
        {
            if (c_67->S21())
            {
                S10(c_67->S6(), true);
            }
        }
    }
    Srv87* s = g_pMsgServer87;
    Msg87* p = (Msg87*)Msg87New(0x2c);
    Msg87* c_19 = p;
    Msg87* m = c_19 ? c_19->Ctor() : 0;
    m->AddRef();
    m->SetType(0xc8ea5018);
    m->S12(this);
    m->S33(this);
    s->Post(m, 0);
    m->Release();
}
#pragma code_seg()


