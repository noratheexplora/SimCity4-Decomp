void __cdecl FUN_0090cf63(void *p);
struct G184R_004E6300 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G184N_004E6300 { G184N_004E6300 *next; G184N_004E6300 *prev; char pad[0x20 - 8]; G184R_004E6300 *r; };
struct G184L_004E6300 { G184N_004E6300 *head; void Clear(); };
#pragma code_seg(".text$004E6300")
void G184L_004E6300::Clear()
{
    G184N_004E6300 *p = head->next;
    if (p != head) {
        G184N_004E6300 *c;
        do {
            c = p;
            p = p->next;
            G184R_004E6300 *r = c->r;
            if (r) r->Release();
            FUN_0090cf63(c);
        } while (p != head);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()
