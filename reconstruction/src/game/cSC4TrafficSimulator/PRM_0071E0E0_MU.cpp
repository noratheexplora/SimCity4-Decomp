//@@block 0071E0E0
struct N_71E_0071E0E0 { N_71E_0071E0E0* next; N_71E_0071E0E0* prev; };
struct It_71E_0071E0E0 { N_71E_0071E0E0* n; It_71E_0071E0E0(N_71E_0071E0E0* p) : n(p) {} It_71E_0071E0E0(const It_71E_0071E0E0& o) : n(o.n) {} };
struct Tag_71E_0071E0E0 { char c; };
struct LA_71E_0071E0E0 { N_71E_0071E0E0* head; char Ins(It_71E_0071E0E0 pos, N_71E_0071E0E0* f, N_71E_0071E0E0* l, const Tag_71E_0071E0E0* tag);  LA_71E_0071E0E0() { head = 0; } };
struct LB_71E_0071E0E0 { N_71E_0071E0E0* head; char Ins(It_71E_0071E0E0 pos, N_71E_0071E0E0* f, N_71E_0071E0E0* l, const Tag_71E_0071E0E0* tag); };
void* Alloc_0090CF54_0071E0E0(unsigned n);
struct S_71E_0071E0E0 {
    unsigned char b0, b1, b2, b3, b4, b5;
    int d8;
    short wc;
    LA_71E_0071E0E0 la;
    LB_71E_0071E0E0 lb;
    short w18, w1a;
    unsigned char c1c, c1d, c1e;
    S_71E_0071E0E0* Copy(const S_71E_0071E0E0* s);
};
#pragma code_seg(".text$0071E0E0")
S_71E_0071E0E0* S_71E_0071E0E0::Copy(const S_71E_0071E0E0* s)
{
    b0 = s->b0;
    b1 = s->b1;
    b2 = s->b2;
    b3 = s->b3;
    b4 = s->b4;
    b5 = s->b5;
    d8 = s->d8;
    wc = s->wc;
    la.LA_71E_0071E0E0::LA_71E_0071E0E0();
    N_71E_0071E0E0* n = (N_71E_0071E0E0*)Alloc_0090CF54_0071E0E0(0x28);
    n->next = n;
    N_71E_0071E0E0* c_136 = n;
    *(&c_136->prev) = c_136;
    la.head = n;
    {
        Tag_71E_0071E0E0 tag;
        {
            N_71E_0071E0E0* a_122 = s->la.head->next;
            N_71E_0071E0E0* c_169 = n->next;
            la.Ins(It_71E_0071E0E0(c_169), a_122, s->la.head, &tag);
        }
    }
    lb.head = 0;
    n = (N_71E_0071E0E0*)Alloc_0090CF54_0071E0E0(0x34);
    n->next = n;
    n->prev = n;
    N_71E_0071E0E0* *ps_head = &lb.head;
    *ps_head = n;
    {
        Tag_71E_0071E0E0 tag_s1;
        {
            LB_71E_0071E0E0 c_100;
            {
                It_71E_0071E0E0 a_7 = It_71E_0071E0E0(n->next);
                N_71E_0071E0E0* a_66 = s->lb.head->next;
                c_100 = s->lb;
                lb.Ins(a_7, a_66, c_100.head, &tag_s1);
            }
        }
    }
    w18 = s->w18;
    w1a = s->w1a;
    unsigned char c_147 = c1c;
    unsigned char c_47 = c_147;
    c1c = s->c1c;
    c1d = s->c1d;
    c1e = s->c1e;
    return this;
}
#pragma code_seg()
