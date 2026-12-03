//@@block 00471C60
struct KBXf {
    unsigned char f0, f1; float m[9]; float p[3]; float s;
    KBXf() { f1 = 0; f0 = 0; m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; p[0] = 0; p[1] = 0; p[2] = 0; }
};
struct KBObj { void Apply(int a, KBXf *t); void Reset(int a); };
#pragma code_seg(".text$00471C60")
void KBObj::Reset(int a)
{
    KBXf t;
    Apply(a, &t);
}
#pragma code_seg()




