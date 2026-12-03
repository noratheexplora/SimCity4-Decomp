//@@block 004E3100
struct G1264I_004E3100 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G1264S_004E3100 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual bool G(G1264I_004E3100 **out, int x, int y, int z); };
extern G1264S_004E3100 *DAT_00b43d0c;
struct G1264T_004E3100 { int pad; int a; int b; bool flag; bool F(int x, int y); };
#pragma code_seg(".text$004E3100")
bool G1264T_004E3100::F(int x, int y)
{
    if (x == a && y == b) return flag;
    G1264I_004E3100 *p;
    if (!DAT_00b43d0c->G(&p, x, y, 0)) { a = x; b = y; flag = true; return true; }
    p->Release();
    a = x; b = y; flag = false; return false;
}
#pragma code_seg()



