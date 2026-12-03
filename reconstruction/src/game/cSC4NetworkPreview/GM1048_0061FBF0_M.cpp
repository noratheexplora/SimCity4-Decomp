//@@block 0061FBF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Tr61 { V4 V4 V4 V1 V1 virtual float H38(int, int); V16 V1 V1 virtual float H84(int, int); V16 V16 V16 V1 virtual bool On(); };
extern Tr61* DAT_00b43cf4;
extern int DAT_00aa82ac[];
extern int DAT_00aa82bc[];
struct Vx61 { float a; float h; float r[4]; };
struct Pv61 {
    Vx61 v[4]; unsigned char idx[4]; float m64;
    static void __stdcall SetVertexHeights(Pv61* p, int* xz, float* mins, bool flag);
};
#pragma code_seg(".text$0061FBF0")
void __stdcall Pv61::SetVertexHeights(Pv61* p, int* xz, float* mins, bool flag)
{
    Tr61* t = DAT_00b43cf4;
    bool b = t->On();
    int i = 0;
    float* h = &p->v[0].h;
    do {
        unsigned c = p->idx[i];
        int x = DAT_00aa82ac[c] + xz[0];
        int z = DAT_00aa82bc[c] + xz[1];
        *h = 0.0f;
        if (!flag) {
            *h = t->H38(x, z);
            if (b) {
                float w = t->H84(x, z);
                *h = ((float)fabs(w) + w) * 0.5f + *h;
            }
        }
        if (mins && mins[c] > *h) *h = mins[c];
        *h = p->m64 + *h;
        ++i;
        h += 6;
    } while (i < 4);
}
#pragma code_seg()



