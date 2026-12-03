struct G231W_007E91E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void S69(); virtual void S70(); virtual bool S71(); };
struct G231B_007E91E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void S5(); virtual void S6(); };
void __cdecl FUN_009afcfe(void *p, unsigned id, int a, int b);
struct G231_007E91E0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void S59();
  char pad4[0xc - 4]; char pc[4]; char pad10[0x18c - 0x10]; G231W_007E91E0 *a; char padx[4]; G231W_007E91E0 *d; char pad198[0x1f4 - 0x198]; int i1f4;
  char pad1f8[0x2d4 - 0x1f8]; char b2d4, b2d5, b2d6; char pad2d7[0x2dc - 0x2d7]; G231B_007E91E0 *b; char pad2e0[0x2ec - 0x2e0]; G231W_007E91E0 *c;
  void F7E8CA0(int); void F7E8B90(int);
  void MinimizeUI(bool v);
};
#pragma code_seg(".text$007E91E0")
void G231_007E91E0::MinimizeUI(bool v)
{
  if (v) {
    if (!a->S71()) return;
    a->S70();
    if (i1f4 != -1) F7E8CA0(i1f4);
    b->S6();
    S59();
    if (c) c->S70();
    d->S69();
    FUN_009afcfe(pc, 0xea8cad14, 0, 0);
  } else {
    if (a->S71()) return;
    a->S69();
    if (i1f4 != -1) F7E8B90(i1f4);
    if (c) c->S69();
    if (b2d5 || b2d4 || b2d6) b->S5();
    d->S70();
    FUN_009afcfe(pc, 0xea8cad14, 1, 0);
  }
}
#pragma code_seg()
