struct G64_004E9D60_N_004E9D60 { G64_004E9D60_N_004E9D60 *next, *prev; int pad[4]; void *p; };
void __cdecl G64_free_90CF63(void *);
struct G64_004E9D60 { G64_004E9D60_N_004E9D60 *head; void Clear(); };
#pragma code_seg(".text$004E9D60")
void G64_004E9D60::Clear()
{
    G64_004E9D60_N_004E9D60 *n = head->next;
    while (n != head) {
        G64_004E9D60_N_004E9D60 *cur = n;
        n = n->next;
        if (cur->p) G64_free_90CF63(cur->p);
        G64_free_90CF63(cur);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()
