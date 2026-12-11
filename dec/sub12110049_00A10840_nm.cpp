// flags: icl
#include <string.h>
extern void *__stdcall gx_Alloc(unsigned n);   // 0x0090CD3D
struct ShTab { int n; char e[0x58]; };
struct ShHdr { int magic; int size; int n; int z; int a; ShTab *tab; };
#pragma code_seg(".text$00A10840")
int __stdcall gx_A10840(ShHdr **out, int a, int unused, int n)
{
	int ok = 0;
	unsigned sz = n * 0x58 + 4;
	ShTab *t = (ShTab *)gx_Alloc(sz);
	ShHdr *h;
	if (t == 0) goto done;
	memset(t, 0, sz);
	t->n = n;
	h = (ShHdr *)gx_Alloc(0x18);
	if (h == 0) goto done;
	memset(h, 0, 0x18);
	h->n = n; h->magic = 0x53485049; h->size = 0x18; h->z = 0; h->a = a; h->tab = t;
	*out = h;
	ok = 1;
done:
	return ok;
}
#pragma code_seg()
// submitted: l1-a; model opus
// improves: 00A10840
