struct G35Tgt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
 virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
 virtual bool Q(unsigned id); };
struct G35Hd { char pad[4]; G35Tgt* t; bool ok; bool Set(G35Tgt* n); bool Set2(G35Tgt* n); bool Set3(G35Tgt* n); };
#pragma code_seg(".text$004E26C0")
bool G35Hd::Set(G35Tgt* n) { if (n == t) return ok; if (n->Q(0x420b)) { t = n; ok = true; return true; } t = n; ok = false; return false; }
#pragma code_seg(".text$004E27C0")
bool G35Hd::Set2(G35Tgt* n) { if (n == t) return ok; if (n->Q(0x420a)) { t = n; ok = true; return true; } t = n; ok = false; return false; }
#pragma code_seg(".text$004E2920")
bool G35Hd::Set3(G35Tgt* n) { if (n == t) return ok; if (n->Q(0x4205)) { t = n; ok = true; return true; } t = n; ok = false; return false; }
#pragma code_seg()
