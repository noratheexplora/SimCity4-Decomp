// flags: o1
// NM 0089838C gradient table cache (0x200-byte table of 16 steps for a colour pair, kept in a list, newest first); draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned);
void *d17New(unsigned);              // 0x5E55E0
struct d17Px {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual unsigned Pack(unsigned *out, unsigned r, unsigned g, unsigned b) = 0;  // 0x8c
	virtual void Split(unsigned short, unsigned char *, unsigned char *, unsigned char *) = 0;  // 0x90
};
struct d17Gfx { virtual int a() = 0; };
d17Px *d17GetGfx();                  // 0x913C1A
char d17Put(void *dst, unsigned c, int n);   // 0x910003
struct d17Tab { uint32_t e[0x80]; };           // 0x200 bytes; key at +0x1fc / +0
struct d17Node { d17Node *next; d17Node *prev; d17Tab *tab; };
struct d17List { d17Node *head; };
void __fastcall d17ListErase(d17List *, d17Node **out, d17Node *n);   // 0x949259 (this=list)
void __fastcall d17ListMove(d17List *, d17Tab **);                    // 0x9D74D9
struct d17Cache {
	char pad[0xfc]; d17Tab *cur; d17List lst;
	void Get(unsigned key, unsigned colB);
};
#pragma code_seg(".text$0089838C")
void d17Cache::Get(unsigned key, unsigned colB)
{
    if (cur && cur->e[0x7f] == key && cur->e[0] == colB)
    {
        return;
    }
    d17Node *nd = lst.head->next;
    d17Tab *found;
    d17Node * c_132;
    c_132 = nd;
    for (; c_132 != lst.head; c_132 = (*(d17Node * volatile*)&c_132->next))
    {
        if (found->e[0x7f] == key && found->e[0] == colB)
        {
            d17Node *it;
            d17ListErase(&lst, &it, nd);
            d17ListMove(&lst, &found);
            it = nd;
            cur = found;
            return;
        }
        found = nd->tab;
    }
    cur = (d17Tab *)d17New(0x200);
    memset(cur, 0, 0x200);
    d17Px *g = d17GetGfx();
    uint8_t r1, g1, b1, r2, g2, b2;
    g->Split((uint16_t)key, &b1, &g1, &r1);
    g->Split((uint16_t)colB, &b2, &g2, &r2);
    for (int i = 0; i < 0x80; i++)
    {
        cur->e[i] = colB;
    }
    uint8_t *dst = (uint8_t *)cur;
    for (int step = 0; step < 15; step++)
    {
        unsigned px;
        g->Pack(&px,
			(uint8_t)((r1 - r2) * step / 16 + r2),
			(uint8_t)((g1 - g2) * step / 16 + g2),
			(uint8_t)((b1 - b2) * step / 16 + b2));
        d17Put(dst, px, 8);
        dst += 0x20;
    }
    int i = 0x78;
    while (0x80 > i)
    {
        cur->e[i] = key;
        i++;
    }
    unsigned n = 0;
    for (d17Node *x = lst.head->next; x != lst.head; x = x->next)
    {
        n++;
    }
    if (n >= 4)
    {
        d17Node * c_10 = *(d17Node * volatile*)&lst.head;
        d17Node *last;
        last = c_10->prev;
        d17ListErase(&lst, &last, c_10->prev);
    }
    d17ListMove(&lst, &cur);
}
#pragma code_seg()
