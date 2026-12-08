// flags: o1
// d24: register-argument helpers of the clipboard functions (names inferred).
// Convention: 0x9225EE takes ebx = sink, edi = &wstring (begin,end); 0x923D58 takes esi = sink.
typedef unsigned short wchar16;
struct d24Wide { wchar16 *b; wchar16 *e; };
struct d24SinkA {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14();
	virtual void Begin(int);              // slot 0xF (0x3c)
	virtual void s16();
	virtual void Put(const char *p, int n);   // slot 0x11 (0x44)
};
#pragma code_seg(".text$009225EE")
void d24PutWide(d24SinkA *sink, d24Wide *w)   // 0x9225EE (ebx = sink, edi = w)
{
	sink->Begin(0);
	int n = w->e - w->b;
	for (int i = 0; i < n; i++) {
		char c = (char)w->b[i];
		sink->Put(&c, 1);
	}
}
struct d24SinkB {
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual void Write(const char *p, unsigned n);   // slot 3 (0xC)
	virtual void s4(); virtual void s5();
	virtual int GetData();                            // slot 6 (0x18)
	virtual int GetLen();                             // slot 7 (0x1C)
};
int d24GetFormat();   // 0x940DA8
int __cdecl d24Convert(int src, int len, int srcFmt, char *dst, unsigned *outLen, int dstFmt);   // 0x910E18
#pragma code_seg(".text$00923D58")
void d24Flush(d24SinkB *sink)   // 0x923D58 (esi = sink)
{
	int fmt = d24GetFormat();
	if (fmt == 0) {
		char buf[0x100];
		unsigned n = 0x100;
		d24Convert(sink->GetData(), sink->GetLen(), 8, buf, &n, 0);
		sink->Write(buf, n);
	} else if (fmt != 8 && fmt != 0x10) {
		char buf[0x100];
		unsigned n = 0x100;
		d24Convert(sink->GetData(), sink->GetLen(), 8, buf, &n, fmt);
		sink->Write(buf, n);
	}
}
#pragma code_seg()
