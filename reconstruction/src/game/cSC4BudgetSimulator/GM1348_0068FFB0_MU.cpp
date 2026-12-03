//@@block 0068FFB0
#define V(n) virtual void v##n();
struct O328f_0068FFB0 { virtual void v0_0068FFB0(); virtual void v1_0068FFB0(); virtual void v2_0068FFB0(); virtual void v3(); virtual void v4(); virtual void v5_0068FFB0(); virtual void v6_0068FFB0(); virtual void v7_0068FFB0();
  virtual int A(int a); virtual void v9_0068FFB0(); virtual void v10_0068FFB0(); virtual void v11_0068FFB0(); virtual void v12_0068FFB0(); virtual void v13_0068FFB0(); virtual void v14_0068FFB0(); virtual void v15_0068FFB0(); virtual void v16_0068FFB0(); virtual void v17_0068FFB0(); virtual struct P328f_0068FFB0 *B(int a); };
struct P328f_0068FFB0 { virtual void v0_0068FFB0(); virtual void v1_0068FFB0(); virtual void v2_0068FFB0(); virtual void v3(); virtual void v4(); virtual void Put(long long a); virtual long long Get(); };
struct Q328f_0068FFB0 { int a, b; };
struct S328f_0068FFB0 { virtual void v0_0068FFB0(); virtual void v1_0068FFB0(); virtual void v2_0068FFB0(); virtual void v3(); virtual void v4(); virtual void v5_0068FFB0(); virtual void v6_0068FFB0(); virtual long long Get(); virtual void v8_0068FFB0(); virtual void v9_0068FFB0(); virtual void v10_0068FFB0(); virtual void v11_0068FFB0(); virtual void v12_0068FFB0(); virtual void v13_0068FFB0(); virtual void v14_0068FFB0(); virtual void v15_0068FFB0(); virtual void v16_0068FFB0(); virtual void v17_0068FFB0(); virtual void v18_0068FFB0(); virtual void v19_0068FFB0(); virtual void v20_0068FFB0(); virtual void v21_0068FFB0(); virtual void v22_0068FFB0(); virtual void v23_0068FFB0(); virtual void v24_0068FFB0(); virtual void v25_0068FFB0(); virtual void v26_0068FFB0(); virtual void v27_0068FFB0(); virtual void v28_0068FFB0(); virtual void v29_0068FFB0(); virtual void v30_0068FFB0(); virtual void v31_0068FFB0(); virtual void v32_0068FFB0(); virtual void v33_0068FFB0(); virtual void Rd(long long *q); virtual void Wr(long long v); };
#pragma code_seg(".text$0068FFB0")
bool __cdecl F0068FFB0_0068FFB0(int a, S328f_0068FFB0 *s, char flag, O328f_0068FFB0 *o)
{
    P328f_0068FFB0 *p = o->B(o->A(a));
    if (p) {
        long long q = 0;
        if (flag) {
            s->Rd(&q);
            p->Put(q);
        } else {
            q = p->Get();
            s->Wr(q);
        }
    }
    return true;
}
#pragma code_seg()




