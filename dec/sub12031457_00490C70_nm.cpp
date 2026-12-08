//@@block 00490C70
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Obj { V1 V1 virtual void Release(); };
struct Flags490 { unsigned char b; char pad[3]; };
struct Inst { V4 V4 V4 V1 virtual unsigned GetFlags(); virtual void SetFlags(unsigned); virtual void GetF(Flags490 &); virtual void SetF(const Flags490 &); };
struct Props { V1 V1 V1 virtual bool HasProp(unsigned); };
struct Occ { virtual bool QI(unsigned, Obj **); V1 V1 V1 V1 V1 virtual Props *GetProps(); V1 virtual void GetPos(cS3DVector3 &); };
struct Reg { V16 V16 V16 V1 V1 virtual int s50(int, float, float); V4 V1 virtual bool s56(Occ *); V1 V1 virtual void s59(Obj *, int); };
struct KeyT { int a; int b; int c; };
void FUN_00496670(Occ *, int *, int *);
void FUN_00497120(std::vector<Occ *> *, std::vector<float> *, Occ *, int, int, int, bool, int, int *, int *);
void FUN_005fd3c0(Props *, unsigned, bool *);
struct Maker {
    char p0[0x6c];
    Reg *m6c;
    Inst *FUN_004902e0(Occ *, KeyT *, int, int, bool, cS3DVector3 *, cS3DVector3 *);
    bool FUN_00490c70(Occ *occ, int a2, int a3, unsigned a4);
};
#pragma code_seg(".text$00490C70")
bool Maker::FUN_00490c70(Occ *occ, int a2, int a3, unsigned a4)
{
    bool result = false;
    Props *props = occ->GetProps();
    bool flag = props->HasProp(0xe83a081d);
    int s14 = 0;
    KeyT key;
    key.a = 0;
    key.b = 0;
    key.c = 0;
    int s20 = 0;
    cS3DVector3 pos;
    occ->GetPos(pos);
    if (a4 == 0x68fd0c69)
        pos.y += 0.2f;
    FUN_00496670(occ, &s20, &s14);
    std::vector<Occ *> v1(4);
    std::vector<float> v2(12);
    FUN_00497120(&v1, &v2, occ, a2, a3, s14, flag, s20, &key.a, &key.b);
    int count = v1.size();
    for (int i = 0; i < count; i++) {
        Inst *inst;
        key.c = (int)v1[i];
        if (key.c) {
            cS3DVector3 rot(v2[i * 3], v2[i * 3 + 1], v2[i * 3 + 2]);
            if (rot.x == 0.0f && rot.y == 0.0f && rot.z == 0.0f)
                inst = FUN_004902e0(occ, &key, a3, s14, flag, &pos, 0);
            else
                inst = FUN_004902e0(occ, &key, a3, s14, flag, &pos, &rot);
        } else {
            inst = 0;
        }
        if (i == 0)
            result = inst != 0;
        if (inst) {
            if (a4 == 0x278128a0) {
                if (i == 0) {
                    Obj *o;
                    if (occ->QI(0x87dda3a9, &o)) {
                        if (!m6c->s50(2, pos.x, pos.z) && !m6c->s50(1, pos.x, pos.z) && m6c->s56(occ))
                            m6c->s59(o, 0);
                        o->Release();
                    }
                    inst->SetFlags(inst->GetFlags() | 0x40);
                }
            } else if (a4 == 0x74758926) {
                inst->SetFlags(inst->GetFlags() | 0x80);
            } else if (a4 == 0xa823821e) {
                unsigned f = inst->GetFlags() | 0x20;
                if (props->HasProp(0x4a70d491)) {
                    f &= ~1;
                    f |= 2;
                }
                inst->SetFlags(f);
            }
            bool c = false;
            FUN_005fd3c0(occ->GetProps(), 0xe9f0fa86, &c);
            if (c) {
                Flags490 fl;
                inst->GetF(fl);
                fl.b |= 4;
                inst->SetF(fl);
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
// improves: 00490C70
