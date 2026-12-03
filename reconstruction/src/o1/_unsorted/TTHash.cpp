// flags: o1
// Hash table pieces of the Type 1 font parser (names inferred).
extern "C" {
void *Alloc_89a670(void *pool, int size);   // 89A670
int strcmp(const char *, const char *);     // 9F2560
struct HashEnt { unsigned short a, b; };
struct NameEnt { const char *name; unsigned short val; short pad; };
typedef int (*CmpFn)(void *, const char *, unsigned short);
struct Hash {
	void *pool;        // +0
	int cur;           // +4
	int count;         // +8
	int n;             // +0xc
	int f10;           // +0x10
	int size;          // +0x14
	CmpFn cmp;         // +0x18
	void *cmpArg;      // +0x1c
	HashEnt *tab;      // +0x20
	NameEnt *names;    // +0x24
	int f28;           // +0x28
	int nNames;        // +0x2c
};
int Hash_LookupName(Hash *h, const char *name, unsigned short *out);
int Hash_Lookup(Hash *h, unsigned short key, unsigned short *out);
#pragma code_seg(".text$008A1FEA")
int Hash_Lookup(Hash *h, unsigned short key, unsigned short *out)
{
	HashEnt *tab = h->tab;
	int size = h->size;
	int i = key % size;
	for (;;) {
		unsigned short a = tab[i].a;
		if (a == 0xffff && tab[i].b == a) {
			h->cur = i;
			*out = 0xffff;
			return 0;
		}
		if (a == key) {
			h->cur = i;
			*out = tab[i].b;
			return 1;
		}
		i = (i + 1) % size;
	}
}
#pragma code_seg(".text$008A203F")
int Hash_LookupName(Hash *h, const char *name, unsigned short *out)
{
	int size = h->size;
	HashEnt *tab = h->tab;
	const char *p = name;
	int hv = 0, i;
	unsigned short k;
	char c;
	while ((c = *p) != 0) {
		hv = (hv << 8) + c;
		hv %= size;
		p++;
	}
	i = hv;
	for (;;) {
		unsigned short a = tab[i].a;
		if (a == 0xffff && tab[i].b == a)
			break;
		if (h->cmp(h->cmpArg, name, a)) {
			h->cur = i;
			*out = tab[i].b;
			return 1;
		}
		i = (i + 1) % size;
	}
	if (h->names) {
		k = 0;
		if (h->nNames > 0) {
			do {
				if (!strcmp(h->names[k].name, name)) {
					*out = h->names[k].val;
					return 1;
				}
				k++;
			} while (k < h->nNames);
		}
	}
	h->cur = i;
	*out = 0xffff;
	return 0;
}
#pragma code_seg(".text$008A20FB")
void Hash_Insert(Hash *h, unsigned short key, unsigned short val, const char *name)
{
	HashEnt *tab = h->tab;
	unsigned short tmp;
	int found;
	if (name)
		found = Hash_LookupName(h, name, &tmp);
	else
		found = Hash_Lookup(h, key, &tmp);
	if (found)
		tab[h->cur].b = val;
	else {
		tab[h->cur].a = key;
		tab[h->cur].b = val;
		h->count++;
	}
}
#pragma code_seg()
}
