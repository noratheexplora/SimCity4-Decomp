extern const float DAT_00abd0e0;
extern const float DAT_00a867a4;
struct G107S_007FC170 { char pad[2]; unsigned short v; };
struct G107M_007FC170 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G107S_007FC170 *Get(); };
struct G107_007FC170 {
    char pad[0x30];
    G107M_007FC170 *m;
    char pad2[0xbc - 0x34];
    float speed;
    int SetSpeed(float f);
};
#pragma code_seg(".text$007FC170")
int G107_007FC170::SetSpeed(float f) {
    if (f == DAT_00abd0e0) {
        speed = (float)m->Get()->v * DAT_00a867a4;
    } else {
        speed = f;
    }
    return 0;
}
#pragma code_seg()
