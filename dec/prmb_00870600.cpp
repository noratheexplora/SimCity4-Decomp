// NM 008708D0 mssNextFreeId: orig 83 B; byte counter wraps skipping 0, rescans entries (0x80 B each, +0x22 id, +0x5d flag)
// NM 00870600 mssSetEffect: orig 175 B; alloc 0x58 B block on first use, else free
// NM 00872540 mssMixInto: orig 135 B; grow scratch float buffer, 2 vtable calls, accumulate
// NM 008727D0 mssInitFilter: orig 117 B; fill struct from params, alloc aligned buffer
extern unsigned char *g_ents;      // 0xB50AE4
extern unsigned unsigned char g_curId;      // 0xB53C34
extern short g_nEnts;              // 0xB50A80
#pragma code_seg(".text$008708D0")
unsigned __cdecl mssNextFreeId()
{
	unsigned char *base = g_ents + 0x22;
	unsigned char id = g_curId;
	for (;;) {
		id++;
		g_curId = id;
		if (g_curId == 0) { id = 1; g_curId = id; }
		int i = 0;
		unsigned char *e = base;
		for (; i < g_nEnts; i++, e += 0x80)
			if (e[0x3b] && e[0] == id) break;
		if (i >= g_nEnts) break;
	}
	return g_curId;
}

extern char *g_chan;              // 0xB52A78
extern unsigned short g_rate;     // 0xB5093A
extern void *__cdecl F868a60(unsigned);
extern void __cdecl F868b80(void *);
extern void __cdecl F872af0(void *);
extern void __cdecl F86d140(void *, void *);
extern void __cdecl F86d190(void *, void *);
extern void __stdcall F870730(void *, int *);
#pragma code_seg(".text$00870600")
void __cdecl mssSetEffect(int ch, int val)
{
    void *a_80;
    char *c_236;
    {
        char *c = g_chan + ch * 0x50;
        int short c_20;
        ch = (int)(c);
        void *&blk = *(void **)(ch + 0x4c);
        if (0 < val)
        {
            if (blk == 0)
            {
                blk = F868a60(0x58);
                ((int *)blk)[1] = 0;
                *(short *)((char *)blk + 0x18) = 0x50;
                F872af0(blk);
                {
                    char * c_287 = c;
                    char * c_204 = c_287;
                    {
                        a_80 = c_204 + 0x30;
                    }
                    F86d140(a_80, blk);
                }
            }
            int a[2];
            a[0] = val << 8;
            {
                c_20 = g_rate;
                a[1] = c_20 << 8;
            }
            F870730(blk, a);
        }
        else
        {
            if (blk != 0)
            {
                c_236 = c;
                void * a_214 = c_236 + 0x30;
                F86d190(a_214, blk);
                F868b80(blk);
                blk = 0;
            }
        }
    }
}



struct Mix { char p0[8]; void **a; void **b; char p1[0xc]; float *buf; int cap; };
#pragma code_seg(".text$00872540")
int __cdecl mssMixInto(Mix *m, int n, float *src, float *dst)
{
	if (n > m->cap) {
		if (m->buf) F868b80(m->buf);
		m->cap = n;
		m->buf = (float *)F868a60(n * 4);
	}
	typedef int (__cdecl *Fn)(void *, int, float *, float *, int);
	if (((Fn)*m->a)(m->a, n, src, dst, 1) > 0 &&
	    ((Fn)*m->b)(m->b, n, src, m->buf, 2) > 0) {
		for (int i = 0; i < n; i++)
			dst[i] += m->buf[i];
		return n;
	}
	return 0;
}
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
