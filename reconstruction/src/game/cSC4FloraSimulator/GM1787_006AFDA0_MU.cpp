//@@block 006AFDA0
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
struct RC6a_006AFDA0 { virtual void QI_006AFDA0(); virtual void AddRef(); virtual void Release(); };
struct Lsn6a_006AFDA0 { int vt; };
struct View6a_006AFDA0 : RC6a_006AFDA0 { V32 V8 V4 V1 virtual void Remove(std::list<int>* l); };
struct Cb6a_006AFDA0 : RC6a_006AFDA0 { V16 V1 virtual void Unhook(Lsn6a_006AFDA0* l); };
struct Snd6a_006AFDA0 { V4 virtual void Play(unsigned id); V2 V1 virtual void Stop(Lsn6a_006AFDA0* l, unsigned id); };
struct Msg6a_006AFDA0 { V4 V2 virtual void Unreg(Lsn6a_006AFDA0* l, unsigned id); };
struct Kb6a_006AFDA0 { V8 V1 virtual void Drop(unsigned id); };
extern Snd6a_006AFDA0* g_snd_b43cac_006AFDA0;
extern Msg6a_006AFDA0* g_msg_b43ccc_006AFDA0;
extern Kb6a_006AFDA0* g_kb_b43cb0_006AFDA0;
struct C6a_006AFDA0 {
    void* vt;
    Lsn6a_006AFDA0 l4;
    int f8;
    bool fc;
    int f10;
    View6a_006AFDA0* f14; RC6a_006AFDA0* f18; Cb6a_006AFDA0* f1c; RC6a_006AFDA0* f20; RC6a_006AFDA0* f24; RC6a_006AFDA0* f28;
    char pad[0xa4 - 0x2c];
    std::list<int> la4;
    bool Shutdown();
};
#pragma code_seg(".text$006AFDA0")
bool C6a_006AFDA0::Shutdown()
{
    if (fc)
    {
        fc = false;
        if (!la4.empty())
            f14->Remove(&la4);
        Snd6a_006AFDA0* s = g_snd_b43cac_006AFDA0;
        if (s)
        {
            s->Stop(&l4, 0x95bdc9c);
            s->Play(0x95bdc9c);
        }
        if (f28) { f28->Release(); f28 = 0; }
        if (f24) { f24->Release(); f24 = 0; }
        if (f20) { f20->Release(); f20 = 0; }
        if (f14) { f14->Release(); f14 = 0; }
        if (f18) { f18->Release(); f18 = 0; }
        if (f1c) { f1c->Unhook(&l4); f1c->Release(); f1c = 0; }
        Msg6a_006AFDA0* m = g_msg_b43ccc_006AFDA0;
        if (m)
        {
            Lsn6a_006AFDA0* l = &l4;
            m->Unreg(l, 0x26d31ec5);
            m->Unreg(l, 0x26d31ec4);
            m->Unreg(l, 0xc53d10aa);
            m->Unreg(l, 0x278e6003);
            m->Unreg(l, 0x99ef1142);
            m->Unreg(l, 0x99ef1143);
            m->Unreg(l, 0xab99a64b);
            g_kb_b43cb0_006AFDA0->Drop(0xab99a64b);
        }
    }
    return true;
}
#pragma code_seg()
