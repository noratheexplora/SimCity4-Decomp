// flags: o1
// f36: hash table map update helper (0x99876A), stand-in hash table.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct It
{
	void *n, *t;
	It(void *a, void *b) : n(a), t(b) {}
	It(const It &o) : n(o.n), t(o.t) {}
};
struct Pair { uint32_t k, v; };
struct Res { int a, b, c; };
struct HT
{
	void *find(uint32_t *);
	void EraseD(It);
	Res InsertD(Pair *);
};

struct Obj
{
	void f99876A(uint32_t, uint8_t, uint8_t, uint8_t);
};

#pragma code_seg(".text$0099876A")
void Obj::f99876A(uint32_t key, uint8_t r, uint8_t g, uint8_t b)
{
	uint32_t color = (r << 16) | (g << 8) | b;
	HT *ht = (HT *)&FLD(char, 0x10);
	void *n = ht->find(&key);
	if (n)
		ht->EraseD(It(n, ht));
	Pair p;
	p.k = key;
	p.v = color;
	ht->InsertD(&p);
}
#pragma code_seg()
