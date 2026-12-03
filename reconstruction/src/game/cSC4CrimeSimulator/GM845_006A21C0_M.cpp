//@@block 006A21C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Prop845b { V1 V1 V1 virtual bool Has(unsigned); };
struct Occ845b { V4 V1 V1 virtual Prop845b *GetProps(); };
struct Msg845b { V4 virtual unsigned GetType(); V4 virtual unsigned F24(); virtual Occ845b *F28(); V1 V1 V1 virtual unsigned F38(); V4 virtual int F4c(); };
struct Tun845b { V16 V4 V4 V1 virtual float Get(unsigned, int); };
struct Crime845b {
    void DoIdle_006a1fd0(int);
    void DoOccupantChanged_0069f260(Occ845b *, bool);
    void ReadSimulatorTunableValues_006a07a0();
    static void StaticInit_006a1450();
};
struct Msgt845b {
    char pad[0x50];
    Tun845b *tun;
    char pad2[0x88 - 0x54];
    float f88;
    unsigned char f8c;
    bool DoMessage(Msg845b *m);
};
#pragma code_seg(".text$006A21C0")
bool Msgt845b::DoMessage(Msg845b *m)
{
    unsigned t = m->GetType();
    switch (t) {
    case 0x6695681a:
        ((Crime845b *)((char *)this - 4))->DoIdle_006a1fd0(m->F4c());
        return true;
    case 0x66956816:
        if (f8c == 6) {
            f8c = 0;
            return true;
        }
        break;
    case 0x66956814:
        ((Crime845b *)((char *)this - 4))->DoIdle_006a1fd0(5);
        return true;
    case 0x99ef1142:
    case 0x99ef1143: {
        Occ845b *o = m->F28();
        if (!o->GetProps()->Has(0x29244db)) {
            ((Crime845b *)((char *)this - 4))->DoOccupantChanged_0069f260(o, t == 0x99ef1142);
            return true;
        }
        break;
    }
    case 0xc53d10aa: {
        unsigned a = m->F24();
        unsigned b = m->F38();
        if (a == 0xe7e2c2db) {
            if (b == 0xc8e8f6c5) {
                ((Crime845b *)((char *)this - 4))->ReadSimulatorTunableValues_006a07a0();
                return true;
            }
        } else if (a == 0xea12f32c) {
            Crime845b::StaticInit_006a1450();
            return true;
        }
        break;
    }
    case 0xc2c09554:
        f88 = tun->Get(0x28ed0380, 0);
        break;
    }
    return true;
}
#pragma code_seg()


