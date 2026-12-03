//@@block 0060AAF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct C_60a { V4 virtual int Count(); V64 V16 V16 V1 V1 virtual int* Data(); };
struct B_60a { V4 V1 virtual C_60a* Get5(); };
struct A_60a { V4 V4 V1 virtual B_60a* Find(unsigned); };
struct Res_60a { V1 V1 virtual void Release(); V4 virtual A_60a* Get7(); };
struct Key_60a { unsigned t, g, i; };
struct RM_60a { V1 V1 V1 virtual bool Load(const Key_60a*, unsigned, Res_60a**, int, int); };
struct R_60a { V4 V4 V1 V1 virtual void S10(); };
struct App2_60a { char p[0x43c]; char f43c; };
struct App_60a { char p[0xc]; App2_60a* fc; };
struct PRS_60a { int d; int Pack(int, int, int, int, bool, int, int, int, int, int, int, float, int, int); };
extern R_60a* g_60a_b43dd0;
extern App_60a* g_60a_b43cc4;
extern RM_60a* g_60a_b43ca8;
int* __cdecl Copy_60a(int*, int*, int*);
__forceinline const int& Min_60a(const int& a, const int& b) { return b < a ? b : a; }
struct View_60a { char p[0x18]; char inited; char p19[3]; PRS_60a prs; char p20[4]; int arr[14]; bool Init(); };
#pragma code_seg(".text$0060AAF0")
bool View_60a::Init() {
    if (!inited) {
        if (g_60a_b43dd0) {
            g_60a_b43dd0->S10();
            prs.Pack(1, 1, 1, 0, g_60a_b43cc4->fc->f43c == 0, 0, 1, 3, 4, 5, -1, -1.0f, 1, -1);
        }
        Res_60a* res = 0;
        Key_60a key;
        key.t = 0x6534284a;
        key.g = 0x690f693f;
        key.i = 0x0b9ec13d;
        if (g_60a_b43ca8->Load(&key, 0xa52160f5, &res, 0, 0)) {
            B_60a* b = res->Get7()->Find(0xab9ec143);
            if (b) {
                C_60a* c = b->Get5();
                int* d = c->Data();
                int lim = 14;
                int n = c->Count();
                const int& m = Min_60a(n, lim);
                Copy_60a(d, d + m, arr);
            }
        }
        inited = 1;
        if (res) res->Release();
    }
    return true;
}
#pragma code_seg()




