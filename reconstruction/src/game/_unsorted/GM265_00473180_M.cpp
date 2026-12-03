struct G265Q_00473180 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G265H_00473180 { G265Q_00473180* a; G265Q_00473180* b; void F(); };
#pragma code_seg(".text$00473180")
void G265H_00473180::F() { G265Q_00473180* p = *(G265Q_00473180* volatile*)&b; if (p) p->Rel(); G265Q_00473180* q = *(G265Q_00473180* volatile*)&a; if (q) q->Rel(); }
#pragma code_seg()
