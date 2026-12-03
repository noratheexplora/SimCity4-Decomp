struct G169V_007D31E0;
struct G169A_007D31E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual bool f2c(int, G169V_007D31E0*); };
struct G169B_007D31E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void f80(float,float,float); };
struct G169V_007D31E0 { float x, y, z; };
extern float DAT_00b4e324;
struct G169_007D31E0 {
    char pad[0x30]; G169B_007D31E0 *b30; char pad1[0x44 - 0x34]; G169A_007D31E0 *a44; char pad2[0x94 - 0x48];
    float c94, c98, c9c; char pad3[0x1f8 - 0xa0]; char f1f8;
    void F(int idx, G169V_007D31E0 *mul);
};
#pragma code_seg(".text$007D31E0")
void G169_007D31E0::F(int idx, G169V_007D31E0 *mul)
{
    G169V_007D31E0 c;
    c.x = DAT_00b4e324; c.y = DAT_00b4e324; c.z = DAT_00b4e324;
    if (!a44 || !a44->f2c(idx, &c)) {
        c.x = c94; c.y = c98; c.z = c9c;
    }
    if (mul) {
        c.x *= mul->x; c.y *= mul->y; c.z *= mul->z;
    }
    b30->f80(c.x, c.y, c.z);
    f1f8 = 1;
}
#pragma code_seg()
