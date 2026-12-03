struct R131_005EC050 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
 virtual void Remove(int id); };
extern R131_005EC050 *DAT_00b43dd0;
struct P131_005EC050 {
  char pad[6]; short n; int id; int *ids;
  void F();
};
#pragma code_seg(".text$005EC050")
void P131_005EC050::F() {
  if (n != 0) {
    R131_005EC050 *r = DAT_00b43dd0;
    r->Remove(id);
    int i = 0;
    int cnt = n - 1;
    for (; i < cnt; i++) r->Remove(ids[i]);
  }
}
#pragma code_seg()
