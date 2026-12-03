//@@block 00745A40
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct Rn74 { unsigned Uint(unsigned); double Range(double, double); };
extern Rn74 DAT_00b4bc78;
struct Cell74 { float h; int p[8]; };
struct Grid74 { char p[0x18]; Cell74 *cells; };
struct Msg74 { V4 V4 V1 V1 V1 virtual void Send(int, unsigned, int, int, int); };
extern Msg74 *DAT_00b43cb8;
struct Ob74 { V16 V1 virtual void Add(int, float *, int); };
struct On74 { V16 V4 V1 V1 virtual char IsOn(); };
extern On74 *DAT_00b43cec;
struct Pl74 { V4 V1 V1 virtual void Plant(float, float, int); };
extern Pl74 *DAT_00b43d60;
struct Br74 { char p[0x14]; unsigned char str; };
struct Sf74 { V4 V4 V4 V1 virtual float Height(float, float); };
#pragma code_seg(".text$00745A40")
char __fastcall FUN_00745a40(Sf74 *s, int, unsigned cell, Br74 *b)
{
    if (b->str >= 10 && DAT_00b4bc78.Uint(100) <= 30) {
        if (M(Grid74 *,0x24)->cells[cell].h > 0.0f) {
            if (DAT_00b43cb8) {
                DAT_00b43cb8->Send(1, 0xaa62c9d5, 0, 0, 0);
                return 0;
            }
        } else {
            unsigned w = M(unsigned,0x38);
            unsigned x = cell % w;
            unsigned z = cell / w;
            if (x < M(unsigned,0x28) && z < M(unsigned,0x2c)) {
                float fx = (float)(int)x * 16.0f;
                float fz = (float)(int)z * 16.0f;
                float p[3];
                p[0] = (float)DAT_00b4bc78.Range(fx, 16.0f + fx);
                p[2] = (float)DAT_00b4bc78.Range(fz, fz + 16.0f);
                DAT_00b4bc78.Uint(M(unsigned,0x108));
                p[1] = s->Height(p[0], p[2]);
                M(Ob74 *,0x104)->Add(0, p, 0);
                if (DAT_00b43cec->IsOn())
                    DAT_00b43d60->Plant(p[0], p[2], 1);
            }
        }
    }
    return 0;
}
#pragma code_seg()



