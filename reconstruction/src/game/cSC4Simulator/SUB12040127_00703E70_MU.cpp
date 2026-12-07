//@@block 00703E70
struct cRZTimer8_00703E70 { int d; unsigned int GetElapsedTime(); void Restart(); };
struct Calib8_00703E70 { float v; void Tick(); };
struct SimFull8_00703E70 { void SimulateTimePassage(); void SimulateAgents(); void SimulateIdleTime(); };
extern float DAT_00b0a840_00703E70;
extern float DAT_00b0a83c_00703E70;
struct SimT8_00703E70 {
    char p0[0x24]; char m24; char m25; char p26[2]; int m28; int m2c; char p30[0x28];
    cRZTimer8_00703E70 tmr; char p5c[0x14]; unsigned int m70; char p74[8]; int m7c; Calib8_00703E70 cal;
    char p84[0x10c]; cRZTimer8_00703E70 tmr2;
    char OnTick(int dt);
};
#pragma code_seg(".text$00703E70")
char SimT8_00703E70::OnTick(int dt)
{
    cal.Tick();
    DAT_00b0a840_00703E70 = cal.v;
    DAT_00b0a83c_00703E70 = 1.0f / DAT_00b0a840_00703E70;
    int el = tmr.GetElapsedTime();
    tmr.Restart();
    int rate;
    if (m28 > 0 || m2c > 0)
        rate = 30;
    else
        rate = m7c;
    int t = 1000 / rate - el;
    if (t <= 15)
        t = 15;
    m70 = t;
    if (m24 && !m25) {
        m25 = 1;
        try {
            tmr2.Restart();
            do {
                if (m2c > 0)
                    break;
                if (m28 <= 0) {
                    ((SimFull8_00703E70*)((char*)this - 8))->SimulateTimePassage();
                    ((SimFull8_00703E70*)((char*)this - 8))->SimulateAgents();
                }
                if (m2c <= 0)
                    ((SimFull8_00703E70*)((char*)this - 8))->SimulateIdleTime();
            } while (tmr2.GetElapsedTime() < m70);
        } catch (...) {
            m25 = 0;
            throw;
        }
        m25 = 0;
    }
    tmr.GetElapsedTime();
    tmr.Restart();
    return 1;
}
#pragma code_seg()






// submitted: wave23-c; model claude-opus-5-5
