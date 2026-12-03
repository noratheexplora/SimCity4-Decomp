struct G107T_004E0910 { char b[0x18]; unsigned Elapsed(); void Reset(); };
extern const float DAT_00a867ac;
struct G107_004E0910 {
    char pad[0x100];
    G107T_004E0910 timer;
    float fps;
    char pad2[0x150 - 0x11c];
    int frames;
    bool GZPaint();
};
#pragma code_seg(".text$004E0910")
bool G107_004E0910::GZPaint() {
    frames++;
    unsigned e = timer.Elapsed();
    fps = DAT_00a867ac / (float)e;
    timer.Reset();
    return true;
}
#pragma code_seg()
