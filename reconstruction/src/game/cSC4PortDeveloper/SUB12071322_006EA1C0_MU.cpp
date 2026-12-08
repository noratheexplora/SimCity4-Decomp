#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
struct IUnk_006EA1C0_006EA1C0 { virtual bool QueryInterface(unsigned, void **); virtual void AddRef(); virtual void Release(); };
struct IChk_006EA1C0_006EA1C0 { VS1 VS1 VS1 virtual bool Is(unsigned); };
struct IOcc_006EA1C0_006EA1C0 : IUnk_006EA1C0_006EA1C0 { VS1 VS1 VS1 virtual IChk_006EA1C0_006EA1C0 *Type(); };
struct IMsg_006EA1C0_006EA1C0 : IUnk_006EA1C0_006EA1C0 { VS1 virtual unsigned GetType(); VS4 virtual int A24(); virtual IOcc_006EA1C0_006EA1C0 *Occ(); VS1 VS1 VS1 virtual int B38(); VS16 VS1 virtual IUnk_006EA1C0_006EA1C0 *Obj80(); };
struct ILot_006EA1C0_006EA1C0 { VS16 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS4 VS1 VS1 virtual void *Get38(IOcc_006EA1C0_006EA1C0 *); };
struct IPort_006EA1C0_006EA1C0;
struct ILotMgr_006EA1C0_006EA1C0 { VS4 VS4 VS4 VS1 VS1 virtual void *Get38(IOcc_006EA1C0_006EA1C0 *); };
struct Item_006EA1C0_006EA1C0 { void Upd(); };
struct A_006EA1C0_006EA1C0 { VS16 virtual void S40(); };
struct B_006EA1C0_006EA1C0 { virtual bool DoMessage(IMsg_006EA1C0_006EA1C0 *m); };
struct T_006EA1C0_006EA1C0 : A_006EA1C0_006EA1C0, B_006EA1C0_006EA1C0 {
    char p8[0x24 - 0x8];
    ILotMgr_006EA1C0_006EA1C0 *lotMgr;
    char p28[0x44 - 0x28];
    std::list<Item_006EA1C0_006EA1C0 *> items;
    void F6e9980_006EA1C0();
    bool Fn_006EA1C0(IOcc_006EA1C0_006EA1C0 *);
    void Add(void *);
    void Msg_006EA1C0(IUnk_006EA1C0_006EA1C0 *, int, int);
    bool DoMessage(IMsg_006EA1C0_006EA1C0 *m);
};
#pragma code_seg(".text$006EA1C0")
bool T_006EA1C0_006EA1C0::DoMessage(IMsg_006EA1C0_006EA1C0 *m)
{
    switch (m->GetType())
    {
    case 0x66956816:
        S40();
        F6e9980_006EA1C0();
        break;
    case 0x26d31ec1:
    {
        for (std::list<Item_006EA1C0_006EA1C0 *>::iterator it = items.begin(); it != items.end(); ++it)
            (*it)->Upd();
        break;
    }
    case 0x99ef1142:
    {
        IOcc_006EA1C0_006EA1C0 *o = m->Occ();
        if (o)
            o->AddRef();
        if (!o->Type()->Is(0x29244db) && Fn_006EA1C0(o))
        {
            void *r = lotMgr->Get38(o);
            if (r)
                Add(r);
        }
        o->Release();
        break;
    }
    case 0xe8bda2e7:
    {
        int a = m->A24();
        int b = m->B38();
        IUnk_006EA1C0_006EA1C0 *p = 0;
        m->Obj80()->QueryInterface(0xe818fced, (void **)&p);
        if (p)
        {
            Msg_006EA1C0(p, a, b);
            p->Release();
        }
        break;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
