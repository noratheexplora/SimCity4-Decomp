//@@block 00451ED0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct App_451 { V4 V4 V4 V1 V1 virtual void Slot14(); void DoPrefs(int); void Launch(); bool Oblit(); };
struct Tmr_451 { void Restart(); };
struct G_451 { V16 V16 V4 V4 V1 V1 V1 virtual void Slot43(); };
extern G_451* DAT_00b43ca8;
struct Msg_451 { V4 virtual unsigned GetType(); };
struct Sub_451 {
    char pad[0x40]; int m40; char pad2[0x374 - 0x44]; Tmr_451 tmr;
    bool DoMessage(Msg_451* m);
};
#pragma code_seg(".text$00451ED0")
bool Sub_451::DoMessage(Msg_451* m)
{
    switch (m->GetType()) {
    case 0x26d31ec2:
    case 0x8bb5bb46:
        m40 = 0;
        break;
    case 0x231bbf91:
        ((App_451*)((char*)this - 4))->DoPrefs(0);
        break;
    case 0x29a89b05:
        ((App_451*)((char*)this - 4))->Slot14();
        break;
    case 0x0b627ad3:
    case 0x49a780b2:
        ((App_451*)((char*)this - 4))->Launch();
        break;
    case 0xcbb5bb45:
        m40 = 1;
        break;
    case 0xba44eb51:
        if (DAT_00b43ca8) DAT_00b43ca8->Slot43();
        break;
    case 0xea65224e:
        ((App_451*)((char*)this - 4))->Oblit();
        break;
    case 0x7a104750:
    case 0xfa0c6390:
        tmr.Restart();
        break;
    case 0xea8ae29a:
        m40 = 2;
        break;
    }
    return true;
}
#pragma code_seg()




