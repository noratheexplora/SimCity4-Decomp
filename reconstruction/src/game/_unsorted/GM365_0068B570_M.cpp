struct Nd365j_0068B570 { Nd365j_0068B570 *next, *prev; };
struct A365j_0068B570 {
    Nd365j_0068B570 *p;
    void D5650a0();
    A365j_0068B570 *Del(unsigned f);
};
void __cdecl Free365j(void *p);
void __cdecl Del365j(void *p);
#pragma code_seg(".text$0068B570")
A365j_0068B570 *A365j_0068B570::Del(unsigned fl)
{
    if (fl & 2) {
        int *b = (int *)this - 1;
        int n = *b;
        A365j_0068B570 *e = this + n;
        if (--n >= 0) {
            int c = n + 1;
            do {
                --e;
                Nd365j_0068B570 *cur = e->p->next;
                if (cur != e->p) {
                    do {
                        Nd365j_0068B570 *t = cur;
                        cur = cur->next;
                        Free365j(t);
                    } while (cur != e->p);
                }
                e->p->next = e->p;
                e->p->prev = e->p;
                if (e->p) Free365j(e->p);
            } while (--c);
        }
        if (fl & 1) Del365j(b);
        return (A365j_0068B570 *)b;
    }
    D5650a0();
    if (fl & 1) Del365j(this);
    return this;
}
#pragma code_seg()

