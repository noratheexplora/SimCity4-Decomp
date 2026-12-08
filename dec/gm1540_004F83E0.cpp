// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioSoundManager_00a943f8_VT {        // vtable 00a943f8, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4AudioSoundManager_00a94428_VT {        // vtable 00a94428, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent(int);   // +0xc
};
// ---- end generated types ----
//@@block 004F83E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj83 { virtual bool QueryInterface(unsigned, void**); virtual void AddRef(); virtual void Release(); virtual bool vf3(int); };
struct AR83 { Obj83* p; void Init(int); void** AsPPVoid(); };
struct Win83 { V16 V16 virtual int vf32(); };
struct Msg83 { V4  V1 V1 virtual Win83* vf6(); };
struct LN83 { LN83* next; LN83* prev; int val; };
struct It83 { LN83* n; };
struct cSC4AudioSoundManager { char p[0x48]; LN83* m48; bool _HandleEnumerateSounds(Msg83*); };
#pragma code_seg(".text$004F83E0")
bool cSC4AudioSoundManager::_HandleEnumerateSounds(Msg83* msg)
{
    {
        Msg83* c_527 = *(Msg83* volatile*)&msg;
        Msg83* volatile c_7 = *(Msg83* volatile*)&msg;
        {
            LN83* c_55 = *(LN83* volatile*)&m48->next;
            int a_146 = c_7->vf6()->vf32();
            try {
        AR83 a;
        a.Init(a_146);
        AR83 b;
        b.p = 0;
        Obj83* pa = a.p;
        if (!pa->QueryInterface(0xea4fc425, b.AsPPVoid())) {
            if (b.p) b.p->Release();
            pa->Release();
            return false;
        }
        It83 end;
        end.n = m48;
        It83 it;
        it.n = c_55;
        for (; it.n != end.n; it.n = it.n->next) {
            if (!b.p->vf3(it.n->val)) {
                if (b.p) b.p->Release();
                if (pa) pa->Release();
                return true;
            }
        }
        if (b.p) b.p->Release();
        if (pa) pa->Release();
    } catch (...) {
    }
    return true;
        }
    }
}
#pragma code_seg()



