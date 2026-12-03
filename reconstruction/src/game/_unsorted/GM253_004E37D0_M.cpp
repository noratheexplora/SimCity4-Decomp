struct G253I_004E37D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual int Z(); };
struct G253S_004E37D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G253I_004E37D0 *G(int a, int b, int c); };
extern G253S_004E37D0 *DAT_00b43d08;
struct G253T_004E37D0 { int pad; int a; int b; bool flag; bool F(int x, int y); };
#pragma code_seg(".text$004E37D0")
bool G253T_004E37D0::F(int x, int y)
{
    if (x == a && y == b) return flag;
    G253I_004E37D0 *i = DAT_00b43d08->G(x, y, 0);
    if (i && i->Z() == 3) { a = x; b = y; flag = true; return true; }
    a = x; b = y; flag = false; return false;
}
#pragma code_seg()
