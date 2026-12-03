struct G210N_007C52F0 { G210N_007C52F0* next; G210N_007C52F0* prev; int val; };
struct G210_007C52F0 {
	char pad[0x188];
	G210N_007C52F0* l188;
	G210N_007C52F0* l18c;
	char m190[4];
	char m194[4];
	int m198;
	bool Has(int x);
};
char FUN_007c3b30(void* o, int x);
#pragma code_seg(".text$007C52F0")
bool G210_007C52F0::Has(int x)
{
    if (x == m198)
    {
        return true;
    }
    else
    {
        G210N_007C52F0* h = l18c;
        for (G210N_007C52F0* n = h->next; n != h; n = n->next)
        {
            if (n->val == x)
            {
                return true;
            }
        }
        h = l188;
        for (G210N_007C52F0* n = h->next; n != h; n = n->next)
        {
            if (n->val == x)
            {
                return true;
            }
        }
        if (FUN_007c3b30(m194, x))
        {
            return true;
        }
        return FUN_007c3b30(m190, x);
    }
}
#pragma code_seg()
