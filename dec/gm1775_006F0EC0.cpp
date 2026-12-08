// flags: eh
//@@block 006F0EC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Cam { V64 V16 V4 V4 V1 V1 V1 virtual float W(); virtual float H(); };
extern Cam *DAT_00b43cec;
extern float DAT_00b4a5b8;
struct V3_6F { float x, y, z; V3_6F(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Model { V4 V4 virtual void Get(float *); };
struct Item { V1 V1 V1 virtual Model *Mdl(); V4 V1 V1 V1 virtual void Set(int); };
struct View { V16 V16 V4 V1 virtual char Test(int, int); };
struct S {
    char p0[0xa18]; View *a18; int a1c; Item **a20; Item **a24; int a28; int a2c; int a30; int a34; unsigned a38;
    void Tick(unsigned dt);
};
#pragma code_seg(".text$006F0EC0")
void S::Tick(unsigned dt)
{
    if ((a38 += dt) > 200)
    {
        a38 = 0;
        unsigned char act = a30 == 1;
        unsigned w = (unsigned)DAT_00b43cec->W();
        unsigned h = (unsigned)DAT_00b43cec->H();
        int end = a34 + a2c;
        int n;
        n = a24 - a20;
        if (end > n)
        {
            end = n;
            a30 = 0;
        }
        if (a2c < (unsigned)end)
        {
            do
            {
                V3_6F v(DAT_00b4a5b8, DAT_00b4a5b8, DAT_00b4a5b8);
                Item *it = a20[a2c];
                unsigned char on = act;
                if (act == 1)
                {
                    it->Mdl()->Get(&v.x);
                    if (!a18->Test((int)(v.x / (float)w), (int)(v.z / (float)h)))
                    {
                        on = 0;
                    }
                }
                it->Set(on);
            }
            while (++a2c < (unsigned)end);
        }
    }
}
#pragma code_seg()
