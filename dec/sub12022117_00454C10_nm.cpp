//@@block 00454C10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" void FUN_0090cf63(void *);
struct AutoPause {
    unsigned char c[4];
    AutoPause *Init(int a, int b, int c2, int d); // 0x5F9320
    AutoPause(int a, int b, int c2, int d) { Init(a, b, c2, d); }
    ~AutoPause() { Dtor(); }
    void Dtor(); // 0x5F9360
};
struct RZStrBase { virtual void f(); char *b, *e, *c; int rc;
    ~RZStrBase() { if (b) FUN_0090cf63(b); } };
struct SLString : RZStrBase {
    int t, g, i;
    SLString(int a, int b, int c);
};
struct KeyState { bool down; KeyState(bool d) : down(d) {} };
bool IsKeyDownNowStatic(unsigned k);
bool __cdecl FUN_0078dff0(SLString *, SLString *, int, int);
struct cApp {
    V4 V4 V1 virtual bool s9(int, KeyState); V4 virtual bool s14();
    char p04[0x4c];
    int m50;
    bool F(bool b);
};
#pragma code_seg(".text$00454C10")
bool cApp::F(bool b)
{
    AutoPause pz(0, 1, 1, 1);
    if (m50)
    {
        if (b)
        {
            SLString s1(0x6a231eaa, 0x2a56cda8, 1);
            SLString s2(0x6a231eaa, 0x2a56cd9b, 1);
            if (FUN_0078dff0(&s1, &s2, 0, 0))
            {
                if (s9(1, KeyState(IsKeyDownNowStatic(0x12))))
                    return s14();
                return false;
            }
        }
        return s14();
    }
    return false;
}
#pragma code_seg()

// submitted: exp-c; model claude-opus-5-5
// fixes-bug: best draft passes KT k(a_378) built from an uninitialised local to s9 (IsKeyDown result is stored after k is constructed), plus 7 junk Pause copies
// improves: 00454C10
