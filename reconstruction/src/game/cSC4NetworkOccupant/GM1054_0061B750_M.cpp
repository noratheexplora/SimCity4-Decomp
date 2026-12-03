//@@block 0061B750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Mat { unsigned char flags; char p[0xf]; float alpha; };
struct VB { V4 V4 V4 V1 V1 V1 virtual void GetMat(Mat *m); virtual void SetMat(Mat *m); };
struct Notif { V4 V4 V4 V1 V1 V1 virtual void Notify(unsigned id, int n); };
struct cSC4NetworkOccupant { void SetTranslucency(bool on, unsigned char alpha); };
#define VBASE ((VB *)((char *)this + 0x3c + (*(int **)((char *)this + 0x3c))[1]))
#pragma code_seg(".text$0061B750")
void cSC4NetworkOccupant::SetTranslucency(bool on, unsigned char alpha)
{
    Mat m;
    VBASE->GetMat(&m);
    unsigned char a;
    if (on) {
        a = alpha;
        m.flags |= 2;
    } else {
        a = 0xff;
        m.flags &= ~2;
    }
    unsigned char *p = (unsigned char *)this + 0xab;
    int n = 4;
    do {
        *p = a;
        p += 0x18;
    } while (--n);
    m.alpha = (float)*((unsigned char *)this + 0xab) * 0.003921569f;
    VBASE->SetMat(&m);
    ((Notif *)((char *)this + 4))->Notify(0x99ef1145, 0);
}
#pragma code_seg()




