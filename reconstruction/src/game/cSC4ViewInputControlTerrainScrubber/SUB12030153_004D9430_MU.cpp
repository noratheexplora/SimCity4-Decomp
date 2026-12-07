class cSpinTimer
{
public:
	cSpinTimer(int mode);
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 total;
};
struct Vec3_004D9430 { float x, y, z; Vec3_004D9430(const float &v) : x(v), y(v), z(v) {} };
extern float g_zeroVec_004D9430;   // 0x00B21928
extern float g_zero_004D9430;
void *operator_new_004D9430(unsigned n);
struct cBase5FB_004D9430 {
    cBase5FB_004D9430();
    virtual void b0_004D9430();
    int pad[2];
    int id0;
    int id1;
    int pad2[(0x28 - 0x14) / 4];
};
struct Msgr_004D9430 { virtual bool DoMessage(int m); };
struct LNode_004D9430 { LNode_004D9430 *next; LNode_004D9430 *prev; char data[0x14]; };
struct List_004D9430 { LNode_004D9430 *head_004D9430; List_004D9430() : head_004D9430(0) { LNode_004D9430 *n = (LNode_004D9430 *)operator_new_004D9430(0x1c); n->next = n; n->prev = n; head_004D9430 = n; } };
struct G224J_P_004D9430 : cBase5FB_004D9430, Msgr_004D9430 {
    int a;
    char pad3[0x58 - 0x30];
    int cnt_004D9430;
    int f5c_004D9430;
    int f60_004D9430;
    bool on;
    bool f65_004D9430;
    char pad4[0x70 - 0x66];
    int f70_004D9430;
    char pad5[0x84 - 0x74];
    struct S84_004D9430 {
        int f84_004D9430;
        bool f88_004D9430;
        float f8c_004D9430;
        float f90_004D9430;
        int f94_004D9430;
        char pad6[0xa8 - 0x98];
        float fa8_004D9430;
        S84_004D9430() : f84_004D9430(-1), f88_004D9430(true), f8c_004D9430(1.0f), f90_004D9430(1.0f), f94_004D9430(3), fa8_004D9430(100.0f) {}
    } s84_004D9430;
    bool fac_004D9430;
    char pad7[0xb4 - 0xad];
    bool fb4_004D9430;
    char pad8[0xc0-0xb5];
    cSpinTimer t1;
    bool fd8_004D9430;
    float fdc_004D9430, fe0_004D9430, fe4_004D9430;
    int fe8_004D9430;
    int fec_004D9430;
    Vec3_004D9430 pos;
    int ffc_004D9430;
    int f100_004D9430;
    int pad9;
    cSpinTimer t2;
    int f120_004D9430;
    int pad10;
    List_004D9430 lst;
    G224J_P_004D9430(int a, bool c);
    bool DoMessage(int m);
};
#pragma code_seg(".text$004D9430")
G224J_P_004D9430::G224J_P_004D9430(int a_, bool c)
    : a(a_), cnt_004D9430(0), f5c_004D9430(0), f60_004D9430(0), on(false), f65_004D9430(false), f70_004D9430(0),
      s84_004D9430(), fac_004D9430(false), fb4_004D9430(c),
      t1(3), fd8_004D9430(true), fdc_004D9430(1.0f), fe0_004D9430(1.0f), fe4_004D9430(1.0f), fe8_004D9430(0), fec_004D9430(0), pos(g_zeroVec_004D9430),
      ffc_004D9430(0x71e5705), f100_004D9430(1), t2(4), f120_004D9430(0)
{
    id0 = 0x68e29401;
    id1 = 0x71e5703;
}
#pragma code_seg()

// submitted: wave14-a; model claude-opus-5-5
