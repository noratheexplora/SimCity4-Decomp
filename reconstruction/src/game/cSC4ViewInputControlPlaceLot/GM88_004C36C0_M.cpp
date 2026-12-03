struct G88W_004C36C0 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void A(unsigned id); virtual void v42(); virtual void v43(); virtual void B(int v); };
struct G88X_004C36C0 { char pad[0x1c]; G88W_004C36C0 *w; char pad2[0x68]; char pos[0xc]; unsigned char f94; unsigned char f95; char pad3[6]; char *b; char *e;
  void Fn_004C2660(unsigned char a, int b, void *c);
  bool Exit(); };
#pragma code_seg(".text$004C36C0")
bool G88X_004C36C0::Exit()
{
    Fn_004C2660(f94, f95 = 0, pos);
    if (b != e) {
        *b = 0;
        e = b;
    }
    w->A(0xe9c877fa);
    w->B(0);
    return true;
}
#pragma code_seg()
