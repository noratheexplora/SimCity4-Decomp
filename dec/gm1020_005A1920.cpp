//@@block 005A1920
struct A1Str { char* b; char* e; char* c; void copy(const A1Str& o); A1Str& assign(const A1Str& o); };
void __cdecl A1_free(void* p);
struct A1El { A1Str s; int v; };
struct A1Vec {
    A1El* first; A1El* last; A1El* end;
    void ovf(A1El* pos, const A1El* x, const A1El** tag, unsigned n, bool atEnd);
    A1El* insert(A1El* pos, const A1El* x);
};
#pragma code_seg(".text$005A1920")
A1El* A1Vec::insert(A1El* pos, const A1El* x)
{
    int n = pos - first;
    A1El* l = last;
    if (l != end) {
    if (pos == l) {
        if (l) { l->s.copy(x->s); l->v = x->v; }
        last = last + 1;
        return first + n;
    }
    A1El* pv = l - 1;
    if (l) { l->s.copy(pv->s); l->v = pv->v; }
    last = last + 1;
    A1Str tmp;
    tmp.copy(x->s);
    int v = x->v;
    A1El* src = last - 2;
    A1El* dst = last - 1;
    int cnt = src - pos;
    if (cnt > 0) {
        do {
            --src; --dst;
            dst->s.assign(src->s);
            dst->v = src->v;
        } while (--cnt);
    }
    pos->s.assign(tmp);
    pos->v = v;
    if (tmp.b) A1_free(tmp.b);
    return first + n;
    }
    ovf(pos, x, &x, 1, false);
    return first + n;
}
#pragma code_seg()




