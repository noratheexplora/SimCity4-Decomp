//@@block 004EF810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Win { V4 V4 V1 virtual int f9(); };
struct WinRef_004EF810 { Win* p; void** FUN_004f20a0(); };
struct Msg_004EF810 {
    virtual char qi(uint, void**); virtual void add(); virtual void rel(); V1
    virtual uint type(); virtual void setType(uint); V1 V1
    virtual char f8(); virtual int f9(); virtual Msg_004EF810* f10(); virtual void f11(int); V1
    virtual char f13(); virtual int f14(); virtual int f15(); V1 V1
    virtual char f18(); virtual int f19();
};
struct MsgStd_004EF810 { Msg_004EF810* FUN_009134d6(); };
void* FUN_009133da_004EF810(uint);
struct Snd_004EF810 { V4 V4 V4 virtual void f12(int); V1 virtual void f14(int); };
struct Audio_004EF810 {
    V4 V1 V1 V1 virtual void f7(Msg_004EF810*); virtual void f8(int); V1 V1 virtual Snd_004EF810* f11(int);
    V4 virtual void f16(int); V4 V1 V1 virtual void f23(bool); virtual char f24();
    V4 V1 virtual void f30(char); virtual void f31();
};
struct MsgSrv_004EF810 { V4 virtual void f4(Msg_004EF810*, int); };
extern MsgSrv_004EF810* DAT_00b43ccc_004EF810;
struct Res_004EF810 { char _0[0x10]; int m10; };
struct App_004EF810 { V16 V16 V4 V1 V1 virtual Res_004EF810* f38(); };
extern App_004EF810* DAT_00b43c94_004EF810;
struct Sub_004EF810 { V4 V1 V1 V1 virtual void f7(uint, int, int, int, int); };
Sub_004EF810* FUN_00913c9e_004EF810();
extern int DAT_00b0984c_004EF810;
extern int DAT_00b09850_004EF810;
struct Full_004EF810 {
    char FUN_004ee970(Msg_004EF810*); char FUN_004ef010(Msg_004EF810*); char FUN_004ee560(Msg_004EF810*);
    char FUN_004ee300(Msg_004EF810*); char FUN_004eec10(Msg_004EF810*); char FUN_004ef5d0(Msg_004EF810*);
};
struct AudioRef_004EF810 { Audio_004EF810* p; Audio_004EF810* operator->() const { return p; } operator Audio_004EF810*() const { return p; } };
struct H {
    char _0[8]; AudioRef_004EF810 m8;
    char DoMessage(Msg_004EF810* msg);
};
#define FULL ((Full_004EF810*)((char*)this - 8))
#pragma code_seg(".text$004EF810")
char H::DoMessage(Msg_004EF810* msg)
{
    if (!msg)
        return 0;
    switch (msg->type()) {
    case 0x26d31ec1:
    case 0x26d31ec2:
        FULL->FUN_004ee970(msg);
        break;
    case 0xa611b34: {
        int name = 0;
        switch (msg->f9()) {
        case 1: name = DAT_00b0984c_004EF810; break;
        case 0: name = DAT_00b09850_004EF810; break;
        }
        int arg = msg->f15();
        int ex = 0;
        if (msg->f18())
            ex = msg->f19();
        if (m8) {
            Snd_004EF810* s = m8->f11(name);
            if (s) {
                s->f14(arg);
                s->f12((ex == 0) + 1);
            }
        }
        break;
    }
    case 0x26d31ec4: {
        void* p = FUN_009133da_004EF810(0x2c);
        Msg_004EF810* m;
        if (p) m = ((MsgStd_004EF810*)p)->FUN_009134d6(); else m = 0;
        m->add();
        m->setType(0x2a3ad653);
        m->f11(0);
        DAT_00b43ccc_004EF810->f4(m, 0);
        m->rel();
        break;
    }
    case 0x2a3ad653:
        FULL->FUN_004ef010(msg);
        break;
    case 0x26d31ec5: {
        void* p = FUN_009133da_004EF810(0x2c);
        Msg_004EF810* m;
        if (p) m = ((MsgStd_004EF810*)p)->FUN_009134d6(); else m = 0;
        m->add();
        m->setType(0x2a3ad653);
        m->f11(1);
        DAT_00b43ccc_004EF810->f4(m, 0);
        m->rel();
        break;
    }
    case 0x2a611b51:
        if (m8)
            m8->f31();
        break;
    case 0x49e64801:
    case 0x8a385dd8:
    case 0xa9e3b6e3:
    case 0xaa396960:
    case 0xea3ada33:
        FULL->FUN_004ee560(msg);
        break;
    case 0x4348b111: {
        if (DAT_00b43c94_004EF810->f38()->m10 == 0)
            break;
        WinRef_004EF810 w;
        w.p = 0;
        if (msg->qi(0x65297976, w.FUN_004f20a0())) {
            Audio_004EF810* a = m8;
            if (a)
                a->f23(w.p->f9() != 0);
        }
        if (w.p)
            ((Msg_004EF810*)w.p)->rel();
        break;
    }
    case 0x49f10111:
    case 0x894671f6:
    case 0xc9f1011a:
    case 0xe94671eb:
        FULL->FUN_004ee300(msg);
        break;
    case 0x4a7fb7e9: {
        int v = msg->f9();
        FUN_00913c9e_004EF810()->f7(0xbaab7a4, v, 0, 0, 0);
        break;
    }
    case 0x89f10866:
    case 0xa9f10e45:
        FULL->FUN_004eec10(msg);
        break;
    case 0xaa611b6e: {
        Msg_004EF810* o = msg->f10();
        if (o) {
            if (m8)
                m8->f7(o);
            o->rel();
        }
        break;
    }
    case 0xaa650860:
        if (m8) {
            if (msg->f13())
            {
                int v = msg->f14();
                m8->f16(v);
            }
            if (msg->f8()) {
                bool on = msg->f9() == 1;
                if (on) {
                    if (m8->f24())
                        return 1;
                } else {
                    if (!m8->f24())
                        return 1;
                }
                m8->f23(on);
                if (on)
                    m8->f8(0);
            }
        }
        break;
    case 0xaa650861: {
        int v = msg->f9();
        if (m8)
            m8->f30(v != 0);
        break;
    }
    case 0xfa0c6390:
        return FULL->FUN_004ef5d0(msg);
    }
    return 1;
}



// submitted: wave19-b; model claude-opus-5-5
