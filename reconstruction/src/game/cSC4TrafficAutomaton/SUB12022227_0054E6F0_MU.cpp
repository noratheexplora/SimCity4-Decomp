//@@block 0054E6F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Q_E6F0_0054E6F0 { float a, b, c, d; };
struct X_E6F0_0054E6F0 { V4 V1 V1 virtual void Set(Q_E6F0_0054E6F0 *, int); };
struct M_E6F0_0054E6F0 { V16 V16 V4 V4 virtual X_E6F0_0054E6F0 *Get(); };
struct Y_E6F0_0054E6F0 {
    V16 V16 V4 V4 V1 V1 virtual float F42(int);
    V16 V4 V4 V4 V1 virtual void F72(int, int, int, float, Q_E6F0_0054E6F0 *);
};
extern M_E6F0_0054E6F0 *g_b43cec_0054E6F0;
struct S_E6F0_0054E6F0 {
    V64 V64 V16 V16 V4 V4 V1 V1 virtual void F170_0054E6F0(int, Q_E6F0_0054E6F0 *);
    V1 V1 V1 virtual Y_E6F0_0054E6F0 *F174_0054E6F0();
    char pad[0x1e4 - 4]; int f1e4;
    void F(int a1, int a2, unsigned char a3, int a4);
};
#pragma code_seg(".text$0054E6F0")
void S_E6F0_0054E6F0::F(int a1, int a2, unsigned char a3, int a4)
{
    X_E6F0_0054E6F0 *x = g_b43cec_0054E6F0->Get();
    Y_E6F0_0054E6F0 *y = F174_0054E6F0();
    int k = f1e4;
    float f = y->F42(k);
    Q_E6F0_0054E6F0 buf[4];
    y->F72(a1, a2, f1e4, f, buf);
    F170_0054E6F0(a1, buf);
    x->Set(&buf[a3], a4);
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
