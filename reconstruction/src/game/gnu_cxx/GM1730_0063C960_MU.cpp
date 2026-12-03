struct K_0063C960 { int a, b; };
struct T8 { int c, d; };
struct P { K_0063C960 first; T8 second; P(const K_0063C960 &k, const T8 &t) : first(k), second(t) {} };
struct Nd_0063C960 { Nd_0063C960 *next; P val; };
struct It { Nd_0063C960 *n; void *ht; };
struct HT_0063C960 { Nd_0063C960 *Find(const K_0063C960 &k); P &Ins(const P &p); };
struct HM_0063C960 { HT_0063C960 ht; T8 &Op(const K_0063C960 &k); };
#pragma code_seg(".text$0063C960")
T8 &HM_0063C960::Op(const K_0063C960 &k)
{
    Nd_0063C960 *n = ht.Find(k);
    return n == 0 ? ht.Ins(P(k, T8())).second : n->val.second;
}
#pragma code_seg()
