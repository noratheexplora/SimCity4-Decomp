struct G125V3_004D8CB0 { float x, y, z; };
struct G125Pk_004D8CB0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();  virtual bool Pick(float, float, G125V3_004D8CB0 *, int); };
struct G125Hg_004D8CB0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12();  virtual float Height(float, float); };
extern G125Hg_004D8CB0 *DAT_00b43cf4;
struct G125C_004D8CB0 {
    char pad[0x1c];
    G125Pk_004D8CB0 *pk;
    char pad2[0x124 - 0x20];
    float h;
    bool F(float a, float b);
};
#pragma code_seg(".text$004D8CB0")
bool G125C_004D8CB0::F(float a, float b)
{
    G125V3_004D8CB0 v;
    if (!pk->Pick(a, b, &v, 1)) return false;
    h = DAT_00b43cf4->Height(v.x, v.z);
    return true;
}
#pragma code_seg()
