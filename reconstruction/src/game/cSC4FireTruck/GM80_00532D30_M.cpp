struct G80A_00532D30 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G80B_00532D30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void Remove(G80A_00532D30 *p, int f); };
struct G80C_00532D30 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
 virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
 virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
 virtual G80B_00532D30 *Get(); };
extern G80C_00532D30 *DAT_00b43cec;
struct G80X_00532D30 { char pad[0x2e0]; G80A_00532D30 *crew; void Rel(); };
#pragma code_seg(".text$00532D30")
void G80X_00532D30::Rel()
{
    if (crew) {
        DAT_00b43cec->Get()->Remove(crew, 0);
        if (crew) { G80A_00532D30 *c = crew; crew = 0; c->Release(); }
    }
}
#pragma code_seg()
