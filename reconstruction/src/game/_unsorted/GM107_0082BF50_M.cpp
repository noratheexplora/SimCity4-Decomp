struct G107R_0082BF50 { int a, b, c, d; };
struct G107_0082BF50 {
    char pad[0x34];
    G107R_0082BF50 clip;
    G107R_0082BF50 *GetClipRect(G107R_0082BF50 *out);
};
#pragma code_seg(".text$0082BF50")
G107R_0082BF50 *G107_0082BF50::GetClipRect(G107R_0082BF50 *out) { *out = clip; return out; }
#pragma code_seg()
