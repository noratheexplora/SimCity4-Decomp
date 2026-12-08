//@@block 006097E0
typedef unsigned char uchar;
struct Elem { int dx, dy; uchar key; };
struct Pair { unsigned val, mask; };
struct HNode { HNode* next; uchar key; char pad[3]; char idx[4]; char pad2[2]; Pair pairs[2]; char b1c; char flag1d; };
struct Cell { char p[0x1c]; unsigned edges[6]; uchar b50; };
struct Tool {
	Cell* FUN_00633220(unsigned);
	void FUN_00629170(int, int, unsigned, int, char, char);
};
extern uchar DAT_00aa752c[];
struct Rule {
	char p0[0x5c];
	Elem* b; Elem* e;
	char p1[22];
	HNode** hb; HNode** he;
	char p2[0xe8 - 0x70];
	char be8;
	short DoAutoComplete(int x, int y, Tool* tool);
};
#pragma code_seg(".text$006097E0")
short Rule::DoAutoComplete(int x, int y, Tool* tool)
{
    uchar mask = DAT_00aa752c[be8];
    for (Elem* it = b; it != e; it++)
    {
        HNode** c_365 = *(HNode** volatile*)&he;
        uchar k = it->key;
        HNode* n = hb[(unsigned)k % (unsigned)(c_365 - hb)];
        while (n != 0 && k != n->key)
        {
            HNode* n_ip103 = n->next;
        }
        Pair* p = n->pairs;
        for (volatile int i = 0; i < 2; i++, p++)
        {
            if (((char*)n)[i + 8] < 0)
            {
                continue;
            }
            Cell* cell = tool->FUN_00633220(((it->dy + y) << 16) + it->dx + x);
            char m = (cell == 0 || (p->mask & (cell->edges[((char*)n)[i + 8]] ^ p->val)) != 0);
            uchar c = 0;
            {
                char v = ((char*)n)[i + 8];
                char bad;
                bad = 0;
                if (!(v != 10))
                {
                    uchar h;
                    h = 0 == cell ? 0 : cell->b50;
                    c = (uchar)((((p->val & 0x3030303) + 0x3030303) & 0x4040404) * 0xc30c30 >> 24);
                    uchar d = h ^ mask;
                    bad = (c & d) != 0;
                    if (n->flag1d == 0)
                    {
                        uchar t = (((uchar)(h >> 1) ^ (uchar)(h << 1)) & 0x55 ^ (uchar)(h << 1) | h) & d;
                        if (c & t)
                        {
                            continue;
                        }
                    }
                }
                Cell* c_184 = *(Cell* volatile*)&cell;
                if (c_184 == 0 || m || bad)
                {
                    tool->FUN_00629170(it->dx + x, it->dy + y, p->val, v, c & mask, c);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()



