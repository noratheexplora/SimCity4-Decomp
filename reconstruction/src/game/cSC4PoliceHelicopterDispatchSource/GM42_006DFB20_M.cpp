struct G42N { G42N *next, *prev; int val; };
struct G42G {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Q(int id, int a, int b, int *out);
    char pad[0x1c - 4]; G42N *head;
    int F();
};
#pragma code_seg(".text$006DFB20")
int G42G::F()
{
    int sum = 0;
    int out = 0;
    for (G42N *n = head->next; n != head; n = n->next) {
        Q(n->val, 0, 0, &out);
        sum += out;
    }
    return sum;
}
#pragma code_seg()
