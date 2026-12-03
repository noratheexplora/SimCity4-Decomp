struct G57_0073A170N_0073A170 { G57_0073A170N_0073A170 *next; };
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$0073A170")
void __cdecl W0073A170(G57_0073A170N_0073A170 **b, G57_0073A170N_0073A170 **e)
{
    for (; b != e; ++b) {
        G57_0073A170N_0073A170 *p = *b;
        while (p) {
            G57_0073A170N_0073A170 *q = p;
            p = p->next;
            FUN_0090cf63(q);
        }
        *b = 0;
    }
}
#pragma code_seg()
