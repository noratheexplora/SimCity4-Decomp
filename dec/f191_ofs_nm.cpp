// flags: o1
// f191 near miss 0x0092CEF6/0x0092CE7B: store order (original: f4=0, f8=1, fC=0 in order; cl groups the two `and` stores first)
// f191: constructors of a file-output wrapper (creates an ofstream on a path).
namespace _STL {
template <class C> class char_traits { };
template <class C, class T> class basic_ios { public: char b[4]; };
template <class C, class T> class basic_ofstream : virtual public basic_ios<C, T>
{
public:
	basic_ofstream(const char *name, int mode);   // 0x0092CD8C
	char buf[0x110];
};
}
void *newSvc(unsigned size);   // 0x005E55E0

class cPathSrc191
{
public:
	virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
	virtual const char *GetPath();   // slot 5
};

typedef _STL::basic_ofstream<char, _STL::char_traits<char> > sOfstream191;

struct sHead191
{
	int f4;
	bool f8;
	int fC;
	sHead191() : f4(0), f8(true), fC(0) {}
};
struct sOfsWrap191
{
	void *vt;
	sHead191 h;
	sOfstream191 *stream;
	bool f14;
	bool f15;
	sOfsWrap191(const char *path, bool binary, bool b8, bool b15, bool append);
	sOfsWrap191(cPathSrc191 *src, bool binary, bool b8, bool b15, bool append);
	static void *operator new(unsigned size) { return newSvc(size); }
};

#pragma code_seg(".text$0092CEF6")
sOfsWrap191::sOfsWrap191(const char *path, bool binary, bool b8, bool b15, bool append)
{
	vt = (void *)0xAD19F8;
	stream = new sOfstream191(path, (append ? 1 : 0x20) | (binary ? 4 : 0) | 0x10);
	f15 = b15;
	h.f8 = b8;
	f14 = binary;
}
#pragma code_seg(".text$0092CE7B")
sOfsWrap191::sOfsWrap191(cPathSrc191 *src, bool binary, bool b8, bool b15, bool append)
{
	vt = (void *)0xAD19F8;
	stream = new sOfstream191(src->GetPath(), (append ? 1 : 0x20) | (binary ? 4 : 0) | 0x10);
	f15 = b15;
	h.f8 = b8;
	f14 = binary;
}
#pragma code_seg()
