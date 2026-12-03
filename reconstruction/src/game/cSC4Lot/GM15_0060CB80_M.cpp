struct G15O_0060cb80 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G15P_0060cb80 { char pad[0x34]; G15O_0060cb80 *o; void Set(G15O_0060cb80 *n); };
#pragma code_seg(".text$0060CB80")
void G15P_0060cb80::Set(G15O_0060cb80 *n) { G15O_0060cb80 *old = o; if (n != old) { if (n) n->AddRef(); o = n; if (old) old->Rel(); } }
#pragma code_seg()
