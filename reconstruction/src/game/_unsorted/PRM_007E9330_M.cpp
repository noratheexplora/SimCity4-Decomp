typedef unsigned int u32;
void __cdecl G97Free_0090CF63(void *p);
struct G97R_007E9330 { virtual void v0(); virtual void v1(); virtual u32 Release(); };
struct G97L_007E9330 { G97L_007E9330 *next; G97L_007E9330 *prev; G97R_007E9330 *data; };
struct G97_007E9330 { void Erase(G97L_007E9330 **out, G97L_007E9330 *it); };
#pragma code_seg(".text$007E9330")
void G97_007E9330::Erase(G97L_007E9330 **out, G97L_007E9330 *it)
{
    G97L_007E9330 *p = it->prev;
    G97L_007E9330 *n = it->next;
    p->next = n;
    n->prev = p;
    G97R_007E9330 *d = it->data;
    if (d)
    {
        d->Release();
    }
    G97Free_0090CF63(it);
    G97L_007E9330 ** c_11 = *(G97L_007E9330 ** volatile*)&out;
    *c_11 = n;
}
#pragma code_seg()
