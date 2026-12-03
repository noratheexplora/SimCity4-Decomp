//@@block 0050D910
struct S337_0050D910 { void *vt; char *p; int b; int c; int d; void Ctor(); };
extern void *gVt337_0050D910[];
void __cdecl Free337_0050D910(void *p);
int __cdecl Cv337_0050D910(int x);
struct E337_0050D910 { int a, b, c; };
struct C337_0050D910 { virtual void v0(); virtual void v1_0050D910(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6_0050D910(); virtual void v7_0050D910(); virtual void v8(); virtual void v9_0050D910(); virtual void v10_0050D910(); virtual void v11_0050D910(); virtual void v12_0050D910(); virtual void v13_0050D910(); virtual void v14_0050D910(); virtual void v15_0050D910(); virtual void v16_0050D910(); virtual void v17_0050D910(); virtual void v18(); virtual void v19_0050D910(); virtual void v20(); virtual void v21(); virtual void v22_0050D910(); virtual void v23_0050D910(); virtual void v24_0050D910(); virtual void v25_0050D910(); virtual void v26_0050D910(); virtual void v27_0050D910(); virtual void v28_0050D910(); virtual void v29_0050D910(); virtual void v30_0050D910(); virtual void v31_0050D910(); virtual void v32_0050D910(); virtual void v33_0050D910(); virtual void v34_0050D910(); virtual void v35_0050D910(); virtual void v36_0050D910(); virtual void v37_0050D910(); virtual void v38_0050D910(); virtual void v39_0050D910(); virtual void v40_0050D910(); virtual void v41_0050D910(); virtual void v42_0050D910(); virtual void v43_0050D910(); virtual void v44_0050D910(); virtual void v45_0050D910(); virtual void v46_0050D910(); virtual void v47_0050D910(); virtual void v48_0050D910(); virtual void v49_0050D910(); virtual void v50_0050D910(); virtual void v51_0050D910(); virtual void v52_0050D910(); virtual void v53_0050D910(); virtual void v54_0050D910(); virtual void v55(S337_0050D910 *s); };
struct B337_0050D910 { virtual void v0(); virtual void v1_0050D910(); virtual void v2(); virtual int v3(); virtual void v4(); virtual C337_0050D910 *v5(int i); };
struct A337_0050D910;
struct Q337_0050D910 { virtual bool v0(unsigned id, A337_0050D910 **out); };
struct A337_0050D910 { virtual void v0(); virtual void v1_0050D910(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6_0050D910(); virtual void v7_0050D910(); virtual void v8(); virtual void v9_0050D910(); virtual void v10_0050D910(); virtual void v11_0050D910(); virtual void v12_0050D910(); virtual void v13_0050D910(); virtual void v14_0050D910(); virtual void v15_0050D910(); virtual void v16_0050D910(); virtual void v17_0050D910(); virtual void v18(); virtual void v19_0050D910(); virtual void v20(E337_0050D910 *e); virtual void v21(S337_0050D910 *s); };
struct P337_0050D910 { virtual void v0(); virtual void v1_0050D910(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6_0050D910(); virtual void v7_0050D910(); virtual int v8(int a); virtual void v9_0050D910(); virtual void v10_0050D910(); virtual void v11_0050D910(); virtual void v12_0050D910(); virtual void v13_0050D910(); virtual void v14_0050D910(); virtual void v15_0050D910(); virtual void v16_0050D910(); virtual void v17_0050D910(); virtual Q337_0050D910 *v18(int a); };
#pragma code_seg(".text$0050D910")
bool FUN_0050d910_0050D910(int p1, B337_0050D910 *p2, int p3, P337_0050D910 *p4)
{
    Q337_0050D910 *q = p4->v18(p4->v8(p1));
    A337_0050D910 *b = 0;
    if (q) {
        if (q->v0(0xa9b40f05, &b)) {
            if (p2->v3() == 3) {
                E337_0050D910 e = { 0, 0, 0 };
                e.a = Cv337_0050D910((int)p2->v5(0));
                e.b = Cv337_0050D910((int)p2->v5(1));
                e.c = Cv337_0050D910((int)p2->v5(2));
                b->v20(&e);
            } else if (p2->v3() == 1) {
                S337_0050D910 s;
                s.Ctor();
                p2->v5(1)->v55(&s);
                b->v21(&s);
                s.vt = gVt337_0050D910;
                if (s.p) Free337_0050D910(s.p);
            }
        }
        if (b) b->v2();
    }
    return true;
}
#pragma code_seg()










