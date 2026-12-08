// flags: od eh
// d24: /Od STLport string::append(first, last) for narrow chars (_M_append with forward iterators):
// 0x9DD2B0 is the body; 0x9DD49C/0x9DD5C3 are its catch(...) funclets and 0x9DD4E2/0x9DD5EE continuation
// blocks (the same function). Helper calls are bound by address; tags are empty-struct temps.
struct d24Tag { char c; };
void __cdecl d24LenErr(void *self);                       // 0x79C6E0 (thiscall: self in ecx)
char *__cdecl d24BigAlloc(unsigned n);                    // 0x9DC760
char *__cdecl d24SmallAlloc(unsigned n);                  // 0x9DCE70
void __cdecl d24BigFree(char *p);                         // 0x9DC720
void __cdecl d24SmallFree(char *p, unsigned n);           // 0x9DCF20
void __cdecl d24Destroy(char *a, char *b);                // 0x407990
void __cdecl d24CharAssign(char &d, const char &s);       // 0x407A80
char *__cdecl d24CopyChars(const char *f, const char *l, char *d, d24Tag *t);   // 0x9DCD50
char *__cdecl d24CopyFwd(const char *f, const char *l, char *d, d24Tag *t, int z);   // 0x9DCA10
struct d24Str {
	char *start, *finish, *eos;
	void ThrowLen();            // 0x79C6E0
	void DeallocBlock();        // 0x676DA0
	d24Str *Append(const char *first, const char *last, int tag);   // 0x9DD2B0
};
#pragma code_seg(".text$009DD2B0")
d24Str *d24Str::Append(const char *first, const char *last, int tag)
{
	if (first != last) {
		d24Tag tg;
		unsigned old = finish - start;
		unsigned n = last - first;
		if (n > 0xFFFFFFFEu || old > 0xFFFFFFFEu - n)
			ThrowLen();
		if (old + n > (unsigned)(eos - start) - 1) {
			unsigned m = n;
			unsigned *pm = old < m ? &m : &old;
			unsigned len = old + *pm + 1;
			char *ns;
			if (len) {
				if (len > 0x80)
					ns = d24BigAlloc(len);
				else
					ns = d24SmallAlloc(len);
			} else
				ns = 0;
			char *nf = ns;
			try {
				nf = d24CopyChars(start, finish, ns, &tg);
				nf = d24CopyChars(first, last, nf, &tg);
				*nf = 0;
			} catch (...) {
				d24Destroy(ns, nf);
				if (ns) {
					if (len > 0x80)
						d24BigFree(ns);
					else
						d24SmallFree(ns, len);
				}
				throw;
			}
			d24Destroy(start, finish + 1);
			DeallocBlock();
			start = ns;
			finish = nf;
			eos = ns + len;
		} else {
			const char *f1 = first;
			++f1;
			d24CopyFwd(f1, last, finish + 1, &tg, 0);
			try {
				finish[n] = 0;
			} catch (...) {
				d24Destroy(finish + 1, finish + n);
				throw;
			}
			d24CharAssign(*finish, *first);
			finish += n;
		}
	}
	return this;
}
#pragma code_seg()
