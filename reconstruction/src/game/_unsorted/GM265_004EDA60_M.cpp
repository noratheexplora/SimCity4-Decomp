struct G265W_004EDA60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(void* p); };
struct G265X_004EDA60 { int pad[3]; int f; bool F(G265W_004EDA60* o); };
#pragma code_seg(".text$004EDA60")
bool G265X_004EDA60::F(G265W_004EDA60* o) { o->v14(&f); return true; }
#pragma code_seg()
