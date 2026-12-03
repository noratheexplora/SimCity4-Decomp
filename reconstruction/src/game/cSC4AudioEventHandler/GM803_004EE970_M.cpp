//@@block 004EE970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Qi { V1 V1 virtual void Release(); };
struct Msg { virtual char QI(unsigned id, Qi** out); V1 V1 V1 virtual unsigned Type(); };
struct MsgSrv { V4 V1 virtual void Add(void* who, unsigned id); virtual void Remove(void* who, unsigned id); };
struct MsgSrvPtr {
    MsgSrv* p;
    void Acquire();
    void Drop();
};
struct Stream { V4 V4 virtual void Stop(int a, int b); };
struct Clock { char pad[0x28]; int f28; int f2c; };
struct RmMsg {
    V1 virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(unsigned id);
    V4 V1
    virtual void SetData(int v);
    RmMsg* Ctor();
};
struct App { V16 V4 V1 V1 virtual char IsCity(); };
struct Sender { V4 virtual void Send(RmMsg* m, int a); };
void* RmMsgAlloc(unsigned n);
extern Clock* DAT_00b43dd8;
extern App* DAT_00b43cec;
extern Sender* DAT_00b43ccc;
struct AudioEv {
    char pad0[8];
    int m08;
    char pad0c[8];
    int m14;
    Stream* m18;
    char pad1c[8];
    int m24;
    int m28;
    char Handle(Msg* m);
};
#pragma code_seg(".text$004EE970")
char AudioEv::Handle(Msg* m)
{
    if (!m)
        return 0;
    Qi* q = 0;
    m->QI(0x65297976, &q);
    if (!q)
        return 0;
    if (!m14) {
        q->Release();
        return 0;
    }
    switch (m->Type()) {
    case 0x26d31ec2: {
        if (m18)
            m18->Stop(0, 0);
        MsgSrvPtr s;
        s.Acquire();
        void* me = &m08;
        s.p->Remove(me, 0xe94671eb);
        s.p->Remove(me, 0xe94671ed);
        s.p->Remove(me, 0x894671f6);
        s.p->Remove(me, 0xa9e3b6e3);
        s.p->Remove(me, 0x8a385dd8);
        s.p->Remove(me, 0xaa396960);
        s.p->Remove(me, 0x49f10111);
        s.p->Remove(me, 0xc9f1011a);
        s.p->Remove(me, 0xea3ada33);
        s.p->Remove(me, 0x89f10866);
        s.p->Remove(me, 0xa9f10e45);
        s.Drop();
        break;
    }
    case 0x26d31ec1: {
        MsgSrvPtr s;
        s.Acquire();
        void* me = &m08;
        s.p->Add(me, 0xe94671eb);
        s.p->Add(me, 0xe94671ed);
        s.p->Add(me, 0x894671f6);
        s.p->Add(me, 0xa9e3b6e3);
        s.p->Add(me, 0x8a385dd8);
        s.p->Add(me, 0xaa396960);
        s.p->Add(me, 0x49f10111);
        s.p->Add(me, 0xc9f1011a);
        s.p->Add(me, 0xea3ada33);
        s.p->Add(me, 0x89f10866);
        s.p->Add(me, 0xa9f10e45);
        if (!m18) {
            s.Drop();
            if (q)
                q->Release();
            return 0;
        }
        m24 = DAT_00b43dd8->f28;
        m28 = DAT_00b43dd8->f2c;
        if (DAT_00b43cec && DAT_00b43cec->IsCity()) {
            void* a = RmMsgAlloc(0x2c);
            RmMsg* r = a ? ((RmMsg*)a)->Ctor() : 0;
            r->AddRef();
            r->SetType(0x2a3ad653);
            r->SetData(0);
            DAT_00b43ccc->Send(r, 0);
            r->Release();
        }
        s.Drop();
        break;
    }
    }
    if (q)
        q->Release();
    return 1;
}
#pragma code_seg()



