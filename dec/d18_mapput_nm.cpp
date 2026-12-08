// flags: o1
// NM 009393D4 / 00939431 string-keyed map put: 0x9393D4 looks the key up (0x98129C) and, when present, replaces the stored smart pointer with the new object (release old via slot 0, store, forward the object's name to slot 0xC); otherwise inserts a new (key, copy of the object's text) element through 0x939431 and reports the stored name; draft
#include <string>
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(const char *p); };   // 0x608EC0 (from C string)
struct d18Obj {
	virtual void Release0(int);
	virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual const char *Name();           // 0x14
	virtual void Notify(void *x);         // slot 3 (0xC) on the sink side
};
struct d18Sink3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Put(void *p); virtual void s4(); virtual const char *Text(); };   // 0xC / 0x14
struct d18Ref { void *p; bool Set(const char *name, char *flag); };   // 0x4610A0
struct d18Entry { int key; char pad[0x10]; d18Ref ref; };
struct d18KeyMap {
	char pad[8];
	struct Tree { d18Entry *Find(const int *key); void *Insert(void *out, const int *key, const sStrD18 *s); } tree;   // 0x98129C / 0x9394CF
	bool Put(int *key, d18Sink3 *obj);      // 0x9393D4
	void *Insert2(int *key, d18Sink3 *obj); // 0x939431
};
#pragma code_seg(".text$009393D4")
bool d18KeyMap::Put(int *key, d18Sink3 *obj)
{
	d18Entry *e = tree.Find(key);
	if (e) {
		char flag = 0;
		e->ref.Set(obj->Text(), &flag);
		obj->Put(e->ref.p);
	} else {
		Insert2(key, obj);
	}
	return true;
}
#pragma code_seg(".text$00939431")
void *d18KeyMap::Insert2(int *key, d18Sink3 *obj)
{
	int k = *key;
	sStrD18 s(obj->Text());
	char out[8];
	void *node = tree.Insert(out, &k, &s);
	if (*(bool *)(out + 4)) {
		obj->Put(*(void **)((char *)node + 0x14));
		return (char *)node + 0x10;
	}
	return 0;
}
#pragma code_seg()
