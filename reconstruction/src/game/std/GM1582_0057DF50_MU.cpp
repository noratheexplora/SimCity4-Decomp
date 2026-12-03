//@@block 0057DF50
struct N57_0057DF50 { N57_0057DF50* next; N57_0057DF50* prev; };
struct It57_0057DF50 { N57_0057DF50* p; It57_0057DF50() {} It57_0057DF50(N57_0057DF50* q) : p(q) {} It57_0057DF50(const It57_0057DF50& o) : p(o.p) {} };
struct L57_0057DF50 {
    N57_0057DF50* head;
    void Erase(It57_0057DF50* ret, It57_0057DF50 f, It57_0057DF50 l);
    void Insert(It57_0057DF50 pos, unsigned n, const void* v);
    void Resize(unsigned n, const void* v);
};
#pragma code_seg(".text$0057DF50")
void L57_0057DF50::Resize(unsigned n, const void* v)
{
    N57_0057DF50* h = head;
    N57_0057DF50* it = h->next;
    unsigned i = 0;
    for (; it != h && i < n; ++i)
        it = it->next;
    if (i == n) {
        It57_0057DF50 r;
        Erase(&r, It57_0057DF50(it), It57_0057DF50(h));
    } else {
        Insert(It57_0057DF50(h), n - i, v);
    }
}
#pragma code_seg()





