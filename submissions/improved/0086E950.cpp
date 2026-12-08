struct St86 { char p0[0x1c]; char *buf; unsigned pos; unsigned end; int wide; };
extern void (*g_b52a80)(unsigned n, void *src, int *dst);
void MssLookup8to32(unsigned n, void *src, int *dst);
void Clear_8688b0(void *p, unsigned n);
#pragma code_seg(".text$0086E950")
unsigned FUN_0086e950(St86 *s, unsigned n, unsigned x, int *dst)
{
    unsigned pos = s->pos;
    if (pos >= s->end) return (unsigned)-1;
    s->pos = pos + n;
    if (s->pos < s->end) {
        if (s->wide) g_b52a80(n, s->buf + pos * 2, dst);
        else MssLookup8to32(n, s->buf + pos, dst);
        return 1;
    }
    unsigned avail = s->end - pos;
    if (s->wide) g_b52a80(avail, s->buf + pos * 2, dst);
    else MssLookup8to32(avail, s->buf + pos, dst);
    Clear_8688b0(dst + avail, (n - avail) * 4);
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086E950
