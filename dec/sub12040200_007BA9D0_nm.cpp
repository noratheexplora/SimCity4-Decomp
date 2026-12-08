//@@block 007BA9D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void *g_vt_a80810;
extern "C" void FUN_0090cf63(void *p);
extern "C" void *FUN_0090cf54(unsigned n);
struct SS5 {
    char *b, *e, *c;
    void FUN_004089b0(const SS5 *s, int p, int n, void *a);
    void FUN_004081d0(char *f, char *l, void *a);
    void FUN_00408a70(char *f, char *l, void *a);
};
struct VT5 { void *vt; };
struct RS5 : VT5, SS5 { int x; };
__forceinline const SS5 *up(const RS5 *p) { return p; }
extern "C" char FUN_00919e96(RS5 *f);
struct Nd5 { Nd5 *next, *prev; RS5 val; };
struct Cur5 { int v; void FUN_00891d9a(int k); void FUN_00891dca(); };
struct Wg5 { V64 V4 virtual void SetF(int f, bool on); };
struct Fw5 { V16 V16 V1 V1 virtual Wg5 *Find(unsigned id); };
struct Sb5 { V4 V4 V4 virtual void SetCaption(RS5 *s); };
struct Wn5 { char p[0xfc]; Sb5 sub; };
struct Tx5 { V16 V16 V16 virtual void SetText(void *s, int f); };
struct Alb5 {
    int p0[3];
    Fw5 *m0c;
    int p1[4];
    Wn5 *m20;
    int p2;
    Tx5 *m28;
    int p3;
    Tx5 *m30;
    int p4[2];
    char m3c; char p5[3];
    RS5 m40;
    int p6[3];
    RS5 m60;
    Nd5 *m74;
    int m78;
    SS5 m7c;
    int p7[2];
    SS5 m90;
    int p8;
    RS5 mA0;
    char FUN_007ba580();
    char FUN_007bbd70(int f);
    char FUN_007b93c0(RS5 *f, RS5 *o);
    char FUN_007ba180(RS5 *f, RS5 *o);
    char FUN_007ba9d0(const RS5 *path, bool refresh);
};
#pragma code_seg(".text$007BA9D0")
char Alb5::FUN_007ba9d0(const RS5 *path, bool refresh)
{
    RS5 A;
    Cur5 cur;
    char *bb, *be;
    {
        RS5 B;
        B.FUN_004089b0(up(path), 0, -1, &refresh);
        B.vt = &g_vt_a80810;
        B.x = 0;
        A.FUN_004089b0(up(&m40), 0, -1, &refresh);
        A.vt = &g_vt_a80810;
        A.x = 0;
        const SS5 *sub = up(&m60);
        A.FUN_004081d0(sub->b, sub->e, &refresh);
        be = B.e;
        bb = B.b;
        A.FUN_004081d0(bb, be, &refresh);
        if (bb != be) {
            if (!FUN_00919e96(&A)) {
fail:
                A.vt = &g_vt_a80810;
                if (A.b) FUN_0090cf63(A.b);
                if (bb) FUN_0090cf63(bb);
                return 0;
            }
        }
        cur.FUN_00891d9a(0xf);
        FUN_007ba580();
        if (refresh) FUN_007bbd70(0);
        if (bb == be) {
            if (m74->next == m74) {
                cur.FUN_00891dca();
                goto fail;
            }
            const SS5 *first = up(&m74->next->val);
            if (first != (SS5 *)&B.b) {
                B.FUN_00408a70(first->b, first->e, &refresh);
                be = B.e;
                bb = B.b;
            }
            A.FUN_004081d0(bb, be, &refresh);
        }
        if ((SS5 *)&B.b != &m7c) m7c.FUN_00408a70(bb, be, &refresh);
    }
    m20->sub.SetCaption(&A);
    if ((SS5 *)&A.b != &m90) m90.FUN_00408a70(A.b, A.e, &refresh);
    if (m28) {
        RS5 C;
        C.b = 0;
        C.e = 0;
        C.c = 0;
        char *p = (char *)FUN_0090cf54(8);
        C.b = p;
        C.e = p;
        C.c = p + 8;
        *p = 0;
        C.vt = &g_vt_a80810;
        C.x = 0;
        FUN_007b93c0(&A, &C);
        m28->SetText(&C, 0);
        C.vt = &g_vt_a80810;
        if (C.b) FUN_0090cf63(C.b);
    }
    if (m30) {
        RS5 *d = &mA0;
        FUN_007ba180(&A, d);
        m30->SetText(d, 0);
    }
    refresh = m74->next != m74;
    {
        Wg5 *w = m0c->Find(0xaa8cd139);
        if (w) w->SetF(2, refresh);
    }
    {
        Nd5 *l = m74;
        Nd5 *n = l->next;
        unsigned cnt = 0;
        if (n != l) {
            do {
                n = n->next;
                cnt++;
            } while (n != l);
            if (cnt > 1) {
                if (!m3c) {
                    m3c = 1;
                    Wg5 *w = m0c->Find(0x6a8cd21f);
                    if (w) w->SetF(2, true);
                    w = m0c->Find(0xaa8cd25d);
                    if (w) w->SetF(2, true);
                }
                goto done;
            }
        }
        if (m3c) {
            m3c = 0;
            Wg5 *w = m0c->Find(0x6a8cd21f);
            if (w) w->SetF(2, false);
            w = m0c->Find(0xaa8cd25d);
            if (w) w->SetF(2, false);
        }
    }
done:
    cur.FUN_00891dca();
    A.vt = &g_vt_a80810;
    if (A.b) FUN_0090cf63(A.b);
    if (bb) FUN_0090cf63(bb);
    return 1;
}
#pragma code_seg()

// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile and, when the path is empty and the list is empty, runs the cursor guard dtor but then continues instead of returning false (orig 0x7BAAE7 jmp to the fail block)
// improves: 007BA9D0
