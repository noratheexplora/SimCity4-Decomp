struct R83_005854B0 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void V4(int); };
void F_00583860();
struct C83_005854B0 {
    char pad[0x90]; int h; int pd; R83_005854B0 *p; bool on;
    void Stop(int t);

};
struct M83B_005854B0 { void F_00584B30(int h); };
extern M83B_005854B0 *DAT_00b22c30;
#pragma code_seg(".text$005854B0")
void C83_005854B0::Stop(int t)
{
    if (on) {
        on = false;
        if (p) {
            p->V4(t);
            R83_005854B0 *q = p;
            if (q) { p = 0; q->Release(); }
        }
        if (h) {
            DAT_00b22c30->F_00584B30(h);
            h = 0;
        }
        F_00583860();
    }
}
#pragma code_seg()
