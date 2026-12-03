//@@block 004F9CA0
struct C_004F9690_004F9CA0 { void F(unsigned int dt); };
struct LN4F9_004F9CA0 { LN4F9_004F9CA0 *next; LN4F9_004F9CA0 *prev; C_004F9690_004F9CA0 *o; };
struct Sched4F9_004F9CA0 {
    virtual void a0_004F9CA0(); virtual void a1_004F9CA0(); virtual void a2(); virtual void a3_004F9CA0(); virtual void a4_004F9CA0(); virtual void a5_004F9CA0(); virtual void a6_004F9CA0(); virtual void a7_004F9CA0();
    virtual void a8(); virtual void a9_004F9CA0(); virtual void a10_004F9CA0(); virtual void a11_004F9CA0(); virtual void a12_004F9CA0(); virtual void a13_004F9CA0(); virtual void a14_004F9CA0(); virtual void a15_004F9CA0();
    virtual void a16_004F9CA0(); virtual void a17_004F9CA0(); virtual void a18_004F9CA0(); virtual void a19_004F9CA0(); virtual void a20_004F9CA0(); virtual void a21_004F9CA0(); virtual void a22_004F9CA0(); virtual void a23_004F9CA0();
    virtual void a24_004F9CA0(); virtual void a25_004F9CA0(); virtual void a26_004F9CA0(); virtual void a27_004F9CA0(); virtual void a28_004F9CA0(); virtual void a29_004F9CA0(); virtual void a30_004F9CA0(); virtual void a31_004F9CA0();
    virtual void Post(void (*fn)(void *), int flags, void *data);
};
void FUN_004f7fd0_004F9CA0(void *);
template <class T> inline const T &Min4F9_004F9CA0(const T &a, const T &b) { return b < a ? b : a; }
class C4F9_004F9CA0 {
public:
    virtual void v0_004F9CA0();
    int m4, m8, mc, m10;
    unsigned elapsed;
    int depth;
    int m1c, m20, m24, m28;
    int pending;
    int m30, m34, m38, m3c, m40;
    LN4F9_004F9CA0 *head;
    int m48, m4c, m50, m54;
    Sched4F9_004F9CA0 *sched;
    void Tick(unsigned dt);
};
#pragma code_seg(".text$004F9CA0")
void C4F9_004F9CA0::Tick(unsigned dt)
{
    elapsed += dt;
    if (pending != 0)
    {
        int lim = 50;
        pending = Min4F9_004F9CA0(pending, lim) - 1;
        sched->Post(FUN_004f7fd0_004F9CA0, 0, (char *)this - 4);
    }
    LN4F9_004F9CA0 * c_11 = head;
    ++depth;
    for (LN4F9_004F9CA0 *n = c_11->next; n != c_11; n = n->next)
    {
        C_004F9690_004F9CA0 * c_333 = n->o;
        C_004F9690_004F9CA0 * c_296 = *(C_004F9690_004F9CA0 * volatile*)&n->o;
        c_296->F(dt);
    }
    --depth;
}
#pragma code_seg()
