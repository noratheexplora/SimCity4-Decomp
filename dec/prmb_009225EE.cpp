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
void d24PutWide(d24SinkA *sink, d24Wide *w)
{
    d24SinkA * c_49 = sink;
    c_49->Begin(0);
    int i = 0;
    int n = w->e - w->b;
    if (i < n)
    {
        do
        {
            wchar16 * c_2 = w->b;
            char c = (char)c_2[i];
            const char * a_48 = &c;
            c_49->Put(a_48, 1);
            i++;
        }
        while (i < n);
    }
}

struct d24SinkB {
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual void Write(const char *p, unsigned n);   
	virtual void s4(); virtual void s5();
	virtual int GetData();                            
	virtual int GetLen();                             
};
int d24GetFormat();   
int __cdecl d24Convert(int src, int len, int srcFmt, char *dst, unsigned *outLen, int dstFmt);   
#pragma code_seg()
