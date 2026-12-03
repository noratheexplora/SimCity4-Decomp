struct G24X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
 virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(int a, int b); };
G24X *__cdecl G24Get();
#pragma code_seg(".text$004499D0")
void __cdecl G24SetFontAlias(int a, int b) { G24X *p = G24Get(); if (p) p->v20(b, a); }
#pragma code_seg()
