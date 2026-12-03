struct G187I_0056C910 { virtual void v0(); virtual void v1(); virtual void Release(); };
void G187Free_0090CF63(void*);
struct G187Ptr_0056C910 { G187I_0056C910* p; void Rel() { if (p) p->Release(); } };
struct G187Q_0056C910 {
    int pad; G187Ptr_0056C910 a; G187Ptr_0056C910 b;
};
#pragma code_seg(".text$0056C910")
void __stdcall G187Fn_0056C910(G187Q_0056C910* q)
{
    q->b.Rel();
    q->a.Rel();
    if (q) G187Free_0090CF63(q);
}
#pragma code_seg()
