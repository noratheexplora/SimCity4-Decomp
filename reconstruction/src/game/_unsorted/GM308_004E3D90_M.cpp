struct G253I_004E3D90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual int Z(); };
struct G253S_004E3D90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G253I_004E3D90 *G(int a, int b, int c); };
extern G253S_004E3D90 *DAT_00b43d08;
struct G253T_004E3D90 { int pad; int a; int b; bool flag; bool F(int x, int y); };
#pragma code_seg(".text$004E3D90")
bool G253T_004E3D90::F(int x, int y)
{
    if (x == a && y == b) return flag;
    G253I_004E3D90 *i = DAT_00b43d08->G(x, y, 0);
    if (i) {
        switch (i->Z() - 2) {
        case 0: case 1: case 3: case 4:
            a = x; b = y; flag = true; return true;
        }
    }
    a = x; b = y; flag = false; return false;
}
#pragma code_seg()
