//@@block 00448B70
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AnimationTickManager_00a866ec_VT {        // vtable 00a866ec, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AnimationTickManager_00a86704_VT {        // vtable 00a86704, 13 slots (OpenSC4 ABI tables)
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
    virtual int DoMessage(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4AnimationTickManager_00a86760_VT {        // vtable 00a86760, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddTickableObject(int, int);   // +0x14
    virtual int RemoveTickableObject(int, int);   // +0x18
    virtual int FindTickableObject(int, int);   // +0x1c
    virtual int SetNewPriority(int, int);   // +0x20
    virtual int DoAnimationTick();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x28
    virtual int SetMinAndMaxTickTimeDeltas(int, int);   // +0x2c
    virtual int PauseAnimationSystem(int);   // +0x30
    virtual int IsAnimationSystemPaused();   // +0x34
    virtual int EnableAutoStep(int, int);   // +0x38
    virtual int SetStepTickTimeDelta(int);   // +0x3c
    virtual int StepAnimationSystem();   // +0x40
};
struct cSC4AnimationTickManager_VT {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int AddTickableObject(int, int);   // +0x14
};
// ---- end generated types ----
struct Ob227_00448B70 { virtual void v0(); virtual void AddRef(); };
struct En227_00448B70 { char flag; Ob227_00448B70* o; int id; };
struct Nd227_00448B70 { Nd227_00448B70* next; Nd227_00448B70* prev; En227_00448B70 e; };
struct Ln227_00448B70 { Nd227_00448B70* head; };
struct Ou227_00448B70 { int a, b, c; };
struct Hs227_00448B70 { char pad[0x10]; int cnt; void Resize(int n); void Ins(Ou227_00448B70* out, unsigned* k); };
struct Bk227_00448B70 { char pad[0x10]; int cnt; void Find(Ou227_00448B70* out, unsigned* k); void Resize(int n); void Ins(Ou227_00448B70* out, unsigned* k); };
void* __cdecl Nw227_0090CF54(unsigned n);
struct Tk227_00448B70 {
    char pad[0x2d]; char on;
    char pad2[0xb0 - 0x2e]; Ln227_00448B70* lst;
    Hs227_00448B70 hs;
    bool Add(Ob227_00448B70* o, unsigned id);
};
#pragma code_seg(".text$00448B70")
bool Tk227_00448B70::Add(Ob227_00448B70* o, unsigned id)
{
    if (on)
    {
        o->AddRef();
        En227_00448B70 e;
        e.flag = 1;
        e.o = o;
        e.id = id;
        {
            Nd227_00448B70* h = (Nd227_00448B70*)lst;
            Nd227_00448B70* n = (Nd227_00448B70*)Nw227_0090CF54(0x14);
            if (&n->e)
            {
                n->e = e;
            }
            Nd227_00448B70* c_57 = n->next;
            (c_57) = h;
            n->prev = h->prev;
            h->prev->next = n;
            h->prev = n;
        }
        {
            Ou227_00448B70 out;
            hs.Resize(hs.cnt + 1);
            hs.Ins(&out, &id);
        }
        return true;
    }
    long idx;
    if (id >= 0xc0)
    {
        idx = 0;
    }
    else
    {
        if (0x80 <= id)
        {
            idx = 1;
        }
        else
        {
            idx = (id < 0x40) + 2;
        }
    }
    {
        Bk227_00448B70* b = (Bk227_00448B70*)((char*)this + (idx * 5 + 0x32) * 4);
        Ou227_00448B70 out;
        b->Find(&out, &id);
        return true;
        if (out.a == 0)
        {
            b->Resize(b->cnt + 1);
            o->AddRef();
            b->Ins(&out, &id);
        }
    }
}
#pragma code_seg()




