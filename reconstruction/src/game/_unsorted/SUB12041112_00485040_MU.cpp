char IsKeyDown_485040_00485040(int key);
struct Obj_485040_00485040 {
    char type;
    float f04, f08, f0c, f10, f14, f18, f1c;
};
class View_485040_00485040 {
public:
    virtual void v000_00485040(); virtual void v004_00485040(); virtual void v008_00485040(); virtual void v00c_00485040(); virtual void v010_00485040(); virtual void v014_00485040(); virtual void v018_00485040(); virtual void v01c_00485040();
    virtual void v020_00485040(); virtual void v024_00485040(); virtual void v028_00485040(); virtual void v02c_00485040(); virtual void v030_00485040(); virtual void v034_00485040(); virtual void v038_00485040(); virtual void v03c_00485040();
    virtual void v040_00485040(); virtual void v044_00485040(); virtual void v048_00485040(); virtual void v04c_00485040(); virtual void v050_00485040(); virtual void v054_00485040(); virtual void v058_00485040(); virtual void v05c_00485040();
    virtual void v060_00485040(); virtual void v064_00485040(); virtual void v068_00485040(); virtual void v06c_00485040(); virtual void v070_00485040(); virtual void v074_00485040(); virtual void v078_00485040(); virtual void v07c_00485040();
    virtual void v080_00485040(); virtual void v084_00485040(); virtual void v088_00485040(); virtual void v08c_00485040(); virtual void v090_00485040(); virtual void v094_00485040(); virtual void v098_00485040(); virtual void v09c_00485040();
    virtual void v0a0_00485040(); virtual void v0a4_00485040(); virtual void v0a8_00485040(); virtual void v0ac_00485040(); virtual void v0b0_00485040(); virtual void v0b4_00485040(); virtual void v0b8_00485040(); virtual void v0bc_00485040();
    virtual void v0c0_00485040(); virtual void v0c4_00485040(); virtual void v0c8_00485040(); virtual void v0cc_00485040(); virtual void v0d0_00485040(); virtual void v0d4_00485040(); virtual void v0d8_00485040(); virtual void v0dc_00485040();
    virtual void v0e0_00485040(); virtual void v0e4_00485040(); virtual void v0e8_00485040(); virtual void v0ec_00485040(); virtual void v0f0_00485040(); virtual void v0f4_00485040(); virtual void v0f8_00485040(); virtual void v0fc_00485040();
    virtual void v100_00485040(); virtual void v104_00485040(); virtual void v108_00485040(); virtual void v10c_00485040(); virtual void v110_00485040(); virtual void v114_00485040(); virtual void v118_00485040(); virtual void v11c_00485040();
    virtual void v120_00485040(); virtual void v124_00485040(); virtual void v128_00485040(); virtual void v12c_00485040(); virtual void v130_00485040(); virtual void v134_00485040(); virtual void v138_00485040(); virtual void v13c_00485040();
    virtual void v140_00485040(); virtual void v144_00485040(); virtual void v148_00485040(); virtual void v14c_00485040(); virtual void v150_00485040(); virtual void v154_00485040(); virtual void v158_00485040(); virtual void v15c_00485040();
    virtual void v160_00485040(); virtual void v164_00485040(); virtual void v168_00485040(); virtual void v16c_00485040(); virtual void Redraw_00485040();
    void Update_00485040(Obj_485040_00485040* o, bool b);
    void Rebuild_00485040();
    void Refresh_00485040();
    void Nudge(Obj_485040_00485040* o, int key, unsigned int mods);
    char pad[0x128];
    bool dirty;
};
//@@block 00485040
#pragma code_seg(".text$00485040")
void View_485040_00485040::Nudge(Obj_485040_00485040* o, int key, unsigned int mods)
{
    bool fine = mods & 1;
    bool half = (mods >> 1) & 1;
    bool coarse = (mods >> 2) & 1;
    float step = 0.25f;
    if (half)
        step = 0.5f;
    if (fine)
        step *= 4.0f;
    if (coarse)
        step *= 8.0f;
    if (key == 0x25) {
        o->f04 -= step;
        o->f18 -= step;
        o->f10 -= step;
    } else if (key == 0x26) {
        if (IsKeyDown_485040_00485040(0x20)) {
            if (o->type == 1)
                o->f08 += step;
        } else {
            o->f0c -= step;
            o->f1c -= step;
            o->f14 -= step;
        }
    } else if (key == 0x27) {
        o->f04 += step;
        o->f18 += step;
        o->f10 += step;
    } else if (key == 0x28) {
        if (IsKeyDown_485040_00485040(0x20)) {
            if (o->type == 1)
                o->f08 -= step;
        } else {
            o->f0c += step;
            o->f1c += step;
            o->f14 += step;
        }
    }
    Update_00485040(o, o->type != 4);
    dirty = true;
    Rebuild_00485040();
    Refresh_00485040();
    Redraw_00485040();
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// fixes-bug: draft reads the int modifier mask as a float, drops the 4.0 multiply for bit 0 and calls the vtable slot 0x170 after return
