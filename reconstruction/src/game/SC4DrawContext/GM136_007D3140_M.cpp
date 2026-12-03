struct G136V3_007D3140 { float x, y, z; };
struct G136T_007D3140 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();  virtual void SetV(float, float, float); };
struct G136C_007D3140 {
    char p0[0x30];
    G136T_007D3140* t;
    char p1[0x94 - 0x34];
    float sx, sy, sz;
    char p2[0x1f8 - 0xa0];
    bool dirty;
    void F(const G136V3_007D3140* v);
};
#pragma code_seg(".text$007D3140")
void G136C_007D3140::F(const G136V3_007D3140* v)
{
    G136V3_007D3140 r;
    r.x = v->x; r.y = v->y; r.z = v->z; r.x *= sx; r.y *= sy; r.z *= sz;
    t->SetV(r.x, r.y, r.z);
    dirty = true;
}
#pragma code_seg()
