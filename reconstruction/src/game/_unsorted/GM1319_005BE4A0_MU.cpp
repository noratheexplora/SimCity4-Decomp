//@@block 005BE4A0
struct R1319f_005BE4A0 { virtual void s0_005BE4A0(); virtual void s1(); virtual void Release(); virtual void s3_005BE4A0(); virtual void s4_005BE4A0(); virtual void s5_005BE4A0(); virtual void s6_005BE4A0(); virtual void s7_005BE4A0(); virtual void s8_005BE4A0(); virtual void s9_005BE4A0(); virtual void s10_005BE4A0(); virtual void Post(unsigned id, int a, int b, int c, int d); };
struct C1319f_005BE4A0 {
    char pad[0x1c]; bool on; char pad2[3]; int id; char pad3[0x2c - 0x24]; R1319f_005BE4A0 *p;
    void Stop(int t);
};
#pragma code_seg(".text$005BE4A0")
void C1319f_005BE4A0::Stop(int t)
{
    if (on) {
        on = false;
        if (p) {
            p->Post(0x6a451908, id, 0, 0, 0);
            R1319f_005BE4A0 *q = p;
            if (q) { p = 0; q->Release(); }
        }
    }
}
#pragma code_seg()



