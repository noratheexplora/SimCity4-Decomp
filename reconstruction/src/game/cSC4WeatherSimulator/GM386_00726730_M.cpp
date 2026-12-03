struct K_00726730 { int a; float b; float c; };
#pragma code_seg(".text$00726730")
bool __stdcall F_00726730(const K_00726730 *p, const K_00726730 *q)
{
    return p->a < q->a || (!(q->a < p->a) && (p->b < q->b || (!(q->b < p->b) && p->c < q->c)));
}
#pragma code_seg()
