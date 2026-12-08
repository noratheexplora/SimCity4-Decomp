// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
struct cISC4Simulator_VT {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
// ---- end generated types ----
//@@block 00704450
inline const unsigned &Min(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct Str { char *b; char *e; char *c; short assign(char *, char *, void *); };
struct RZS { void *vt; Str s; int f10; };
struct VecS { RZS *b; RZS *e; RZS *cap; void erase(RZS *, RZS *); void insert_aux(RZS *, RZS *, void *, int, int); };
struct Node { unsigned color; Node *parent; Node *left; Node *right; char p10[8]; RZS val; };
struct Tree { Node *header; int a, b; };
extern char DAT_00a80810[];
RZS *__cdecl FUN_00702760(RZS *, RZS *, RZS *, void *);
struct Reg {
    char p0[0x114]; Tree trees[11];
    void Collect(VecS *out);
};
//<<
#pragma code_seg(".text$00704450")
void Reg::Collect(VecS *out)
{
    out->erase(out->b, out->e);
    Tree *t = trees;
    int k = 11;
    do
    {
        for (Node *n = t->header->left; n != t->header;)
        {
            RZS *e = out->e;
            RZS *key = &n->val;
            if (FUN_00702760(out->b, e, key, &out) == e)
            {
                if (e != out->cap)
                {
                    if (e)
                    {
                        Str *src = key ? &key->s : 0;
                        Str *d = &e->s;
                        d->b = 0;
                        d->e = 0;
                        d->c = 0;
                        unsigned np = 0xffffffff;
                        unsigned len = src->e - src->b;
                        e->s.assign(src->b, src->b + Min(np, len), &out);
                        (e->vt) = DAT_00a80810;
                        e->f10 = 0;
                    }
                    out->e++;
                }
                else
                {
                    out->insert_aux(e, key, &out, 1, 1);
                }
            }
            Node *x = n;
            if (x->right)
            {
                x = x->right;
                while (x->left)
                {
                    x = x->left;
                }
            }
            else
            {
                Node *y = x->parent;
                if (x == y->right)
                {
                    do
                    {
                        x = y;
                        y = y->parent;
                    }
                    while (x == y->right);
                }
                if (x->right != y)
                {
                    x = y;
                }
            }
            n = x;
        }
        ++t;
    }
    while (--k);
}
#pragma code_seg()
//>>




