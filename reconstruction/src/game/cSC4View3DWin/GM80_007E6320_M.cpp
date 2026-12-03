struct G80Pa_007E6320 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void Pause(); };
struct G80Wn_007E6320 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual bool Can(); };
struct G80Mn_007E6320 { char b[4]; void Hold_0089058F(); };
struct G80Cam_007E6320 { int Zoom_007CBC40(); };
struct G80X_007E6320 { char pad[0xf0]; G80Cam_007E6320 *cam; G80Wn_007E6320 *win;
  char pad2[0x154-0xf8]; G80Pa_007E6320 *pa; char pad3[0x160-0x158]; G80Mn_007E6320 mn; char pad4[0x178-0x164]; bool paused; char pad5[0x364-0x179]; int limit;
  bool ZoomOut(); };
#pragma code_seg(".text$007E6320")
bool G80X_007E6320::ZoomOut()
{
    if (cam->Zoom_007CBC40() > limit) {
        bool r = win->Can();
        if (r) {
            if (!paused && pa) {
                paused = true;
                pa->Pause();
            }
            mn.Hold_0089058F();
        }
        return r;
    }
    return false;
}
#pragma code_seg()
