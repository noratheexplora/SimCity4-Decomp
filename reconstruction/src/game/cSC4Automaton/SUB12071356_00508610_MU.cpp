#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct M170_861_00508610 { int a; };
struct VB_861_00508610 { V4 V4 virtual void Apply(M170_861_00508610*); };
struct E_861_00508610 : virtual VB_861_00508610 { virtual int Id(); };
struct E3_861_00508610 { virtual int Id(int); };
struct Snd_861_00508610 { V16 V4 V4 V4 V1 V1 virtual void Play(int); virtual void Stop(int); };
extern Snd_861_00508610* DAT_00b43dd0_00508610;
struct B4_861_00508610 { V16 V16 virtual bool Can(int); };
struct Mgr_861_00508610 { V16 V4 V4 virtual void Notify(B4_861_00508610*, int); };
extern Mgr_861_00508610* DAT_00b43d0c_00508610;
struct B0_861_00508610 { V64 V4 V1 V1 virtual void s118_00508610(int); virtual void s11c_00508610(int); V16 V4 V4 V4 V1 V1 virtual void s198_00508610(int, int); };
struct C_861_00508610 : B0_861_00508610 {
  B4_861_00508610 m4; char p8[0x33 - 8]; unsigned char flags; char p34[0x110 - 0x34];
  std::vector<E_861_00508610*> elems; char p11c[0x170 - 0x11c]; M170_861_00508610 m170; char p174[0x1c0 - 0x174]; float t1c0;
  void F(char a, char b);
};
#pragma code_seg(".text$00508610")
void C_861_00508610::F(char a, char b)
{
    if (!elems.empty()) {
        VB_861_00508610* vb = elems.front();
        vb->Apply(&m170);
    }
    if (m4.Can(4)) {
        if (flags & 2) {
            for (std::vector<E_861_00508610*>::iterator it = elems.begin(); it != elems.end(); ++it) {
                E_861_00508610* e = *it;
                if (e) {
                    if (a) {
                        Snd_861_00508610* s = DAT_00b43dd0_00508610;
                        s->Play(e->Id());
                    } else if (b) {
                        Snd_861_00508610* s = DAT_00b43dd0_00508610;
                        s->Stop(((E3_861_00508610*)e)->Id(3));
                    }
                }
            }
            if (flags & 1)
                DAT_00b43d0c_00508610->Notify(&m4, 0);
        } else {
            if (flags & 1)
                DAT_00b43d0c_00508610->Notify(&m4, 0);
            else
                s118_00508610(1);
            if (flags & 1)
                s11c_00508610(1);
        }
    }
    if (t1c0 > 100.0f) {
        s198_00508610(9, 0);
        t1c0 = 0;
    }
}
#pragma code_seg()
// submitted: m4-a; model claude-opus-5-5
