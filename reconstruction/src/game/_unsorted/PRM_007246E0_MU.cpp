struct N007246E0_007246E0 { char pad[0x13]; N007246E0_007246E0 *next; };
struct L007246E0_007246E0 { N007246E0_007246E0 *head; void Free(N007246E0_007246E0 *n); void Erase(N007246E0_007246E0 *n); };
#pragma code_seg(".text$007246E0")
void L007246E0_007246E0::Erase(N007246E0_007246E0 *n)
{
    N007246E0_007246E0 *p = head;
    {
        N007246E0_007246E0 *al_17;
        if (p == n)
        {
            head = n->next;
            Free(n);
            return;
        }
        if (p->next)
        {
            do
            {
                if (p->next == n)
                {
                    break;
                }
                p = p->next;
            }
            while ((*(N007246E0_007246E0 * volatile*)&p->next));
            if (p->next != 0)
            {
                al_17 = n->next;
                p->next = al_17;
            }
        }
    }
    Free(n);
}
#pragma code_seg()
