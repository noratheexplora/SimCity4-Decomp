// flags: o1
// 009436BF record assignment (scalar fields, smart-pointer members at +0x24/+0x28/+0x2C/+0x30, list member at +0x34), ending with the member list assignment (defined in d18_reflist_nm.cpp, 0x943730)
struct sNodeD18 { sNodeD18 *next, *prev; void *val; };
struct sRefA { void Assign(void *v); };   // 0x5447B0
struct sRefB { void Assign(void *v); };   // 0x94909A
struct lRefD18 {
	sNodeD18 *head;
	lRefD18 &operator=(const lRefD18 &x);                          // 0x943730
	void Erase(sNodeD18 *first, sNodeD18 *last);                   // 0x9437A7
	void Insert(sNodeD18 *pos, sNodeD18 *first, sNodeD18 *last);   // 0x94365F
};
struct sRecD18 {
	char pad[0x18];
	int f18, f1c;
	char f20;
	char pad2[3];
	void *r24, *r28, *r2c, *r30;
	lRefD18 list34;
	sRecD18 &operator=(const sRecD18 &o);                          // 0x9436BF
};
#pragma code_seg(".text$009436BF")
sRecD18 &sRecD18::operator=(const sRecD18 &o)
{
	f18 = o.f18;
	f1c = o.f1c;
	f20 = o.f20;
	if (&o.r24 != &r24) ((sRefA *)&r24)->Assign(o.r24);
	if (&o.r28 != &r28) ((sRefB *)&r28)->Assign(o.r28);
	if (&o.r2c != &r2c) ((sRefB *)&r2c)->Assign(o.r2c);
	if (&o.r30 != &r30) ((sRefA *)&r30)->Assign(o.r30);
	list34 = o.list34;
	return *this;
}
#pragma code_seg()
