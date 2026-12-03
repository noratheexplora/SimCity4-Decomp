struct G156V_0051FD30 { int *b; int *e; int pad[2]; long Assign(int *b, int *e, void *tag); };
struct G156W1_0051FD30 { int x; G156V_0051FD30 v; };
struct G156W2_0051FD30 { int x; G156V_0051FD30 v; };
struct G156W3_0051FD30 { int x; G156V_0051FD30 v; };
struct G156K_0051FD30 : G156W1_0051FD30 {
    G156W2_0051FD30 w2; G156W3_0051FD30 w3;
    int tail;
    G156K_0051FD30 *Op(const G156K_0051FD30 *o);
};
#pragma code_seg(".text$0051FD30")
G156K_0051FD30 *G156K_0051FD30::Op(const G156K_0051FD30 *o)
{
    const G156K_0051FD30 * c_76 = *(const G156K_0051FD30 * volatile*)&o;
    const G156K_0051FD30 *q = c_76;
    const G156W1_0051FD30 *p1 = q;
    const G156V_0051FD30 *s1 = p1 ? &p1->v : 0;
    if (s1 != &v)
    {
        v.Assign(s1->b, s1->e, &o);
    }
    const G156W2_0051FD30 *p2;
    p2 = &q->w2;
    const G156V_0051FD30 *s2 = p2 ? &p2->v : 0;
    if (s2 != &w2.v)
    {
        w2.v.Assign(s2->b, s2->e, &o);
    }
    const G156W3_0051FD30 *p3 = &q->w3;
    const G156V_0051FD30 *s3 = p3 ? &p3->v : 0;
    if (s3 != &w3.v)
    {
        w3.v.Assign(s3->b, s3->e, &o);
    }
    tail = q->tail;
    return this;
}
#pragma code_seg()
