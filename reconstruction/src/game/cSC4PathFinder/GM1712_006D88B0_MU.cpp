#include <vector>
struct N_006D88B0_006D88B0 { char p0[0xc]; float cost; char p1[0x20 - 0x10]; unsigned idx; };
struct Q_006D88B0_006D88B0 { std::vector<N_006D88B0_006D88B0 *> v; unsigned count; unsigned cap; void Push(N_006D88B0_006D88B0 *n); };
#pragma code_seg(".text$006D88B0")
void Q_006D88B0_006D88B0::Push(N_006D88B0_006D88B0 *n)
{
    unsigned i = ++count;
    if (i > cap) {
        v.assign(i * 2, 0);
        cap = v.size() - 1;
    }
    i = count;
    unsigned p;
    while ((p = i >> 1) > 0) {
        N_006D88B0_006D88B0 *q = v[p];
        if (!(q->cost > n->cost)) break;
        v[i] = q;
        v[i]->idx = i;
        i = p;
    }
    v[i] = n;
    v[i]->idx = i;
}
#pragma code_seg()
