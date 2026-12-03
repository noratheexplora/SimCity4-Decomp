struct G24H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(int k);
 int Fa(int p); };
struct G24HB { int a, b; int FilepathHasEmbeddedKey(int p); };
#pragma code_seg(".text$00579BF0")
int G24HB::FilepathHasEmbeddedKey(int p) { G24H *h = (G24H*)((char*)this - 8); return h->v9(h->Fa(p)); }
#pragma code_seg()
