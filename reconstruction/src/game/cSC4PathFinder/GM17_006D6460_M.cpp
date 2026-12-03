struct G17N { int a, b, c; float pri; int d[4]; unsigned idx; };
struct G17PQ { G17N **arr; void Update(G17N *n); };
#pragma code_seg(".text$006D6460")
void G17PQ::Update(G17N *n)
{
    unsigned i = n->idx;
    unsigned p = i >> 1;
    while (p > 0) {
        G17N *par = arr[p];
        if (!(par->pri > n->pri)) break;
        arr[i] = par;
        arr[i]->idx = i;
        i = p;
        p >>= 1;
    }
    arr[i] = n;
    arr[i]->idx = i;
}
#pragma code_seg()
