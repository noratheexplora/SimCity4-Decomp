struct G100P_004DFC60 {
	void *it; bool ok;
	G100P_004DFC60() {}
	G100P_004DFC60(void *i, bool b) : it(i), ok(b) {}
	G100P_004DFC60(const G100P_004DFC60 &o) : it(o.it), ok(o.ok) {}
};
struct G100S_004DFC60 {
	G100P_004DFC60 InsertUnique(const void *v);
	G100P_004DFC60 insert(const void *v);
};
#pragma code_seg(".text$004DFC60")
G100P_004DFC60 G100S_004DFC60::insert(const void *v)
{
	G100P_004DFC60 t = InsertUnique(v);
	return G100P_004DFC60(t.it, t.ok);
}
#pragma code_seg()
