void __cdecl FUN_0090cf63(void *p);
struct G184R_0057D620 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G184N_0057D620 { G184N_0057D620 *next; G184N_0057D620 *prev; char pad[0x18 - 8]; G184R_0057D620 *r; };
struct G184L_0057D620 { G184N_0057D620 *head; void Clear(); };
#pragma code_seg(".text$0057D620")
void G184L_0057D620::Clear()
{
    G184N_0057D620 *p = head->next;
    if (p != head) {
        G184N_0057D620 *c;
        do {
            c = p;
            p = p->next;
            G184R_0057D620 *r = c->r;
            if (r) r->Release();
            FUN_0090cf63(c);
        } while (p != head);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()
