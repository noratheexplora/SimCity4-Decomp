// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Src_00872540 { int (*fn)(Src_00872540 *s, int n, float *a, float *out, int which); };
struct Mix_00872540 { char pad[8]; Src_00872540 *s1; Src_00872540 *s2; char p10[0x1c - 0x10]; float *tmp; int cap; };
void FUN_00868b80_00872540(void *p);
void *FUN_00868a60_00872540(int bytes);
#pragma code_seg(".text$00872540")
int mssMixInto_00872540(Mix_00872540 *m, int n, float *a, float *out)
{
	if (n > m->cap) {
		if (m->tmp)
			FUN_00868b80_00872540(m->tmp);
		m->cap = n;
		m->tmp = (float *)FUN_00868a60_00872540(n * 4);
	}
	int r = m->s1->fn(m->s1, n, a, out, 1);
	if (r <= 0)
		return r;
	r = m->s2->fn(m->s2, n, a, m->tmp, 2);
	if (r <= 0)
		return r;
	for (int i = 0; i < n; i++)
		out[i] += m->tmp[i];
	return n;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
