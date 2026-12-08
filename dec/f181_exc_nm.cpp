// flags: o1 eh
// NEAR MISS (f181): the two throw helpers differ only in frame size (the original has two more dword
// temporaries, 0x130 vs 0x128 locals); ??_Gnamed181 (0x009DCAC0) keeps "and eax,1; test eax,eax; je" which
// the optimize pragma states cannot reproduce. The rest of this file is dec/f181_exc.cpp.
// STLport exception classes (__Named_exception family, built unoptimised) and the two
// throw helpers. Names inferred from STLport 4.6 stdexcept.

#pragma optimize("gsy", off)
// stand-ins for std::allocator<char> (trivial constructor, empty destructor 0x00407990) and the
// string built from a C string (constructor 0x00408000, destructor 0x00676DA0)
struct alloc181
{
	~alloc181();                             // 0x00407990
};
struct str181
{
	str181(const char *s, const alloc181 &a);   // 0x00408000
	~str181();                               // 0x00676DA0
	char *start, *finish, *endOfStorage;
};

// @place 009DCAC0 ??_Gnamed181@@UAEPAXI@Z
// @place 009DCA60 ??_Glogic181@@UAEPAXI@Z
// @place 009DCA80 ??_Glength181@@UAEPAXI@Z
// @place 009DCAA0 ??_Grange181@@UAEPAXI@Z

// std::exception as in the CRT (vtable 0x00AE67C0)
class exception181
{
public:
	exception181();                          // 0x009F5B24
	exception181(const exception181 &);      // 0x009F5B72
	virtual ~exception181();                 // 0x009F5BBC
	virtual const char *what() const;
private:
	const char *m_what;
	int m_doFree;
};

class named181 : public exception181
{
public:
	named181(const str181 &s);          // 0x009DCB10
	virtual const char *what() const;        // 0x009DC770
	virtual ~named181();                   // 0x009DC790 / 0x009DCAC0
private:
	char m_name[0x100];
};

#pragma optimize("gy", on)
class logic181 : public named181
{
public:
	__forceinline logic181(const str181 &s) : named181(s) {}
	virtual ~logic181();                   // 0x009DC7B0 / 0x009DCA60
};

class length181 : public logic181
{
public:
	length181(const str181 &s);              // 0x009DCDC0
	length181(const length181 &o);           // 0x009DD260
	virtual ~length181();                  // 0x009DC7D0 / 0x009DCA80
};

class range181 : public logic181
{
public:
	range181(const str181 &s);               // 0x009DCDE0
	range181(const range181 &o);             // 0x009DD180
	virtual ~range181();                   // 0x009DC7F0 / 0x009DCAA0
};

#pragma optimize("gy", on)

#pragma code_seg(".text$009DCDC0")
length181::length181(const str181 &s) : logic181(s) {}

#pragma code_seg(".text$009DCDE0")
range181::range181(const str181 &s) : logic181(s) {}

#pragma optimize("gsy", off)
#pragma code_seg(".text$009DC790")
named181::~named181() {}

#pragma code_seg(".text$009DC7B0")
logic181::~logic181() {}

#pragma code_seg(".text$009DC7D0")
length181::~length181() {}

#pragma code_seg(".text$009DC7F0")
range181::~range181() {}

#pragma code_seg(".text$009DD180")
range181::range181(const range181 &o) : logic181(o) {}

#pragma code_seg(".text$009DD260")
length181::length181(const length181 &o) : logic181(o) {}

#pragma optimize("gsy", off)
#pragma code_seg(".text$009DD0A0")
void __cdecl ThrowOutOfRange181(const char *msg)
{
	throw range181(str181(msg, alloc181()));
}

#pragma code_seg(".text$009DD1D0")
void __cdecl ThrowLengthError181(const char *msg)
{
	throw length181(str181(msg, alloc181()));
}

#pragma optimize("", on)
#pragma code_seg()
