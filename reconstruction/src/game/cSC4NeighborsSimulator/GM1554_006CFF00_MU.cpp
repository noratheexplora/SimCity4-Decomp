//@@block 006CFF00
struct N6CF_006CFF00 { N6CF_006CFF00 *next, *prev; void *v; };
struct It6CF_006CFF00 { N6CF_006CFF00 *n; It6CF_006CFF00(N6CF_006CFF00 *x) : n(x) {} It6CF_006CFF00(const It6CF_006CFF00 &o) : n(o.n) {} };
struct CIt6CF_006CFF00 { N6CF_006CFF00 *n; CIt6CF_006CFF00(N6CF_006CFF00 *x) : n(x) {} };
struct Tag6CF_006CFF00 {};
struct L6CF_006CFF00 {
    N6CF_006CFF00 *hdr;
    void clear();
    void Ins_004a86f0(It6CF_006CFF00 pos, CIt6CF_006CFF00 first, CIt6CF_006CFF00 last, const Tag6CF_006CFF00 *t);
};
struct O6CF_006CFF00 {
    char pad[0x1c];
    L6CF_006CFF00 lst;
    void Get(L6CF_006CFF00 *out);
};
#pragma code_seg(".text$006CFF00")
void O6CF_006CFF00::Get(L6CF_006CFF00 *out)
{
    out->clear();
    Tag6CF_006CFF00 t;
    N6CF_006CFF00 *h = lst.hdr;
    CIt6CF_006CFF00 first(h->next);
    It6CF_006CFF00 pos(out->hdr);
    out->Ins_004a86f0(pos, first, CIt6CF_006CFF00(h), &t);
}
#pragma code_seg()



