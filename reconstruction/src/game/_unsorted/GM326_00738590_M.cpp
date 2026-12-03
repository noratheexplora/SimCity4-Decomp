struct N738590_00738590 { N738590_00738590 *next; };
void __cdecl F90CF63(void *p);
struct C738590_00738590 { N738590_00738590 *head; void Clear(); };
#pragma code_seg(".text$00738590")
void C738590_00738590::Clear()
{
    N738590_00738590 *p = head;
    while (p) {
        N738590_00738590 *n = p;
        p = p->next;
        F90CF63(n);
    }
    head = 0;
}
#pragma code_seg()
