// flags: o1
// d24: playlist scan (0x8D5827): for every list node holding a comma separated file list string,
// split on ',', open each entry as a playlist and queue its tracks. Stand-in classes with inline
// string destructors (vptr 0xA80810 + heap pointer); register-free, args (owner, list). Names inferred.
void __cdecl d24Free(void *p);          // 0x90CF63
struct d24S {
	virtual void v0();
	char *p;
	char pad[0x10];
	d24S();                                   // 0x578390
	d24S(const char *s);                      // 0x408480
	~d24S() { if (p) d24Free(p); }
	char Assign(const d24S &o);               // 0x424380
	bool Tok(char delim, d24S *out);          // 0x90F335
	void Erase(int a, int b);                 // 0x90E4D8
	int Mark();                               // 0x90E4B6
	d24S *Sub(d24S *tmp, int m);              // 0x90F4B3
	bool Next(d24S *tok, int z);              // 0x90EC57
	void CopyFrom(d24S *src);                 // 0x408B90 (copy construct)
};
d24S *__cdecl d24Concat(d24S *out, const char *a, const char *b);   // 0x408AE0
extern d24S *d24Mask;                         // 0x00B16060 (separator list text pointer)
struct d24Entry { char pad[0x14]; char name[0x18]; };
struct d24Vec {
	d24Entry *b, *e, *c;
	void Fill(void *pl);                      // 0x8D56EB
	void Free();                              // 0x8D51FC
};
struct d24PL {
	char d[0x80];
	d24PL();                                  // 0x8D569F
	bool Open(const d24S &path);              // 0x8D6B22
	void Dtor();                              // 0x8D56C8
};
struct d24Sink { void Add(d24S *s); };        // 0x4580E0 (ecx = owner list)
struct d24X { char d[0x80]; d24X(d24S *s); void Dtor(); };   // 0x918C00 / 0x918C70
bool __cdecl d24IsAbs(d24S *s);               // 0x919E96
struct d24Node { d24Node *next; d24Node *prev; d24S str; };
struct d24List { d24Node *head; };
struct d24Owner { char pad[4]; char *base; };
struct d24Itm { void *vptr; };
d24Node *d24NextOf(d24List *l, d24Node *n);   // 0x456AB0
#pragma code_seg(".text$008D5827")
void d24ScanLists(d24Sink *sink, d24List *list)
{
    d24Node *nd = list->head->next;
    if (list->head != nd)
    {
        do
        {
            d24S *sp = &nd->str;
            d24S tok, part;
            d24S text(*(const char **)0xB16060);
            bool more;
            do
            {
                more = text.Tok(0x2c, &tok);
                tok.Erase(0, 1);
                {
                    d24S tmp;
                    d24S * c_149 = sp;
                    part.Assign(*c_149->Sub(&tmp, tok.Mark()));
                }
                if (part.Next(&tok, 0))
                {
                    d24S path;
                    d24PL pl;
                    d24X x(sp);
                    if (d24IsAbs((*(d24S * volatile*)&sp)))
                    {
                        path.Assign(*sp);
                    }
                    else
                    {
                        d24S t30;
                        d24S t0c;
                        t0c.CopyFrom(d24Concat(&t30, sp ? (const char *)((char *)sp + 4) : 0, sink ? (const char *)((char *)sink + 4) : 0));
                        path.Assign(t0c);
                    }
                    if (pl.Open(path))
                    {
                        d24Vec v;
                        v.b = v.e = v.c = 0;
                        v.Fill(&pl);
                        unsigned n = (v.e - v.b) * 0x14 / 0x2c;
                        d24Entry *it = v.b;
                        for (int i = 0; i < n; i++)
                        {
                            d24S item;
                            sink->Add(&item);
                            it = (d24Entry *)((char *)it + 0x2c);
                        }
                        v.Free();
                    }
                    nd = d24NextOf(list, nd);
                    x.Dtor();
                    nd = nd->prev;
                    pl.Dtor();
                }
            }
            while (more);
            nd = nd->next;
        }
        while (list->head != nd);
    }
}
#pragma code_seg()
