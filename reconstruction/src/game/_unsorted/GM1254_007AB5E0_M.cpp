//@@block 007AB5E0
struct gm1254_R7AB { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1254_RP7AB { gm1254_R7AB *p; ~gm1254_RP7AB() { if (p) p->Release(); } };
struct gm1254_W7AB { virtual void w0(); char pad4[0xd8 - 4]; ~gm1254_W7AB(); };
struct gm1254_D7AB : gm1254_W7AB {
    gm1254_RP7AB pd8;
    void w0();
    ~gm1254_D7AB();
};
#pragma code_seg(".text$007AB5E0")
gm1254_D7AB::~gm1254_D7AB()
{
}
#pragma code_seg()
