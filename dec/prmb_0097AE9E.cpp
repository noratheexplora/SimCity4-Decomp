// flags: o1
// d24: cDirFiles-style initialisation (0x97AE9E): marks the directory loaded, registers the "CN_DBSDF"
// section parser (0x97AD40), expands %DataDirectory% and %Language% in the path string and opens it.
// Stand-in classes; the several string temporaries of the original are approximated. Names inferred.
void __cdecl d24vFree(void *p);                      // 0x90CF63
struct d24V {                                        // string with vptr + heap pointer
	virtual void v0();
	char *p, *e;
	char pad[0xC];
	d24V();                                          // 0x578390
	d24V(const char *s);                             // 0x408480
	d24V(const d24V &src, unsigned pos, unsigned n); // 0x408BE0
	~d24V() { if (p) d24vFree(p); }
	void Assign(const d24V &o);                      // 0x424380
	int Find(const char *s, int pos);                // 0x442850
	d24V Split(const char *seps);                    // 0x90E98C
	void CopyFrom(d24V *src);                        // 0x408B90
};
d24V *__cdecl d24vConcat(d24V *out, d24V *a, const char *b);   // 0x408AE0 (3-arg form)
struct d24PathStr : d24V {                           // the +0x20 member: also takes a virtual set call (slot 13)
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void SetFrom(void *x);                   // slot 13 (0x34)
};
struct d24Parser { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual bool Register(const char *name, void *fn, void *ctx);   // slot 7 (0x1C)
};
struct d24RefP {                                     // smart pointer holders (ctor/dtor out of line)
	d24Parser *p;
	d24RefP();                                       // 0x456A30
	~d24RefP();                                      // 0x456A60
};
struct d24Svc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual const char *Name();                      // slot 7 (0x1C)
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void Get(d24V *out, int z);              // slot 15 (0x3C)
};
struct d24RefD { d24Svc *p; d24RefD(); ~d24RefD(); };   // 0x4DE430 / 0x4DE460
struct d24RefL { d24Svc *p; d24RefL(); ~d24RefL(); };   // 0x610800 / 0x610830
struct d24Host {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void Fail();                             // slot 6 (0x18)
	virtual void v7(); virtual void v8();
	virtual bool Open(d24V *path);                   // slot 9 (0x24)
};
struct d24Win { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual bool Start(int a, int b);                // slot 6 (0x18)
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void Set(void *x);                       // slot 15 (0x3C)
};
void __cdecl d24ParseIdsFn();                        // 0x97AD40
struct d24Dir : d24Host {
	d24Win *win;                                     // +4
	char pad8[0xC]; bool loaded, f15, f16; char pad17[9];
	d24PathStr path;                                 // +0x20
	d24V rest;
	unsigned Init(void *a, d24V *srcPath);               // 0x97AE9E
};
#pragma code_seg(".text$0097AE9E")
unsigned d24Dir::Init(void *a, d24V *srcPath)
{
    unsigned ok = false;
    if (!loaded)
    {
        loaded = true;
        f15 = true;
        f16 = false;
        win->Set(&a);
        path.SetFrom(srcPath);
        d24RefP holder;
        if (holder.p && !holder.p->Register("CN_DBSDF", (void *)d24ParseIdsFn, this))
        {
            return false;
        }
        d24V *rp = &rest;
        unsigned n = ((d24V *)&path)->e - ((d24V *)&path)->p;
        if ((unsigned)path.Find("%DataDirectory%", 0) < n)
        {
            d24RefD r;
            if (r.p != 0)
            {
                d24V t1(r.p->Name());
                path.Split("%DataDirectory%");
                d24V t2, t3;
                d24V t4;
                const char * a_24 = (const char *)rp;
                t4.CopyFrom(d24vConcat(&t3, &t2, a_24));
                path.Assign(t4);
            }
        }
        n = path.e - path.p;
        if ((unsigned)path.Find("%Language%", 0) < n)
        {
            d24RefL r;
            if (r.p)
            {
                d24V t1;
                d24V sub(path.Split("%Language%"), 0, (unsigned)-1);
                r.p->Get(&t1, 0);
                d24V t5, t6, t7;
                t7.CopyFrom(d24vConcat(&t6, d24vConcat(&t5, &sub, (const char *)&t1), (const char *)rp));
                path.Assign(t7);
            }
        }
        ok = Open(&path);
        if (!ok || !(ok = win->Start(1, 1)))
        {
            Fail();
        }
    }
    return ok;
}
#pragma code_seg()
