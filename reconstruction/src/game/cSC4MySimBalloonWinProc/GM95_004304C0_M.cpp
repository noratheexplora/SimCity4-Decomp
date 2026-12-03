struct G95Sv_004304C0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual int Get(unsigned a, unsigned b, void *out); };
G95Sv_004304C0 *__cdecl G95GetSrv_8793EC_004304C0();
struct G95Snd_004304C0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void Op(int a, int b, int c, int d, int e); };
struct G95Ptr_004304C0 { G95Snd_004304C0 *p; void Rel(); };
struct G95W_004304C0 { char pad[0x18]; int h; char pad2[0x55-0x1c]; char playing; void Stop(char b); };
#pragma code_seg(".text$004304C0")
void G95W_004304C0::Stop(char b)
{
    G95Ptr_004304C0 s;
    s.p = 0;
    G95Sv_004304C0 *v = G95GetSrv_8793EC_004304C0();
    if (v) v->Get(0x23cecba0, 0x106077d2, &s);
    if (s.p && playing) {
        s.p->Op(2, h, b != 0, 0, 0);
        playing = 0;
    }
    s.Rel();
}
#pragma code_seg()
