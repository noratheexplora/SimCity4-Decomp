// flags: o1
// Reads one text line (skipping blank lines) from a byte stream into a string
// (names inferred).
typedef unsigned int uint32_t;

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
struct SBase { };
template<class B> struct SF<0, B> : B { virtual void f0() = 0; };
struct cByteStreamL : SF<26, SBase>   // slots 0..26
{
	virtual bool Read(char *buf, uint32_t count) = 0;   // 27
};

struct sLineStr
{
	char *start, *finish, *endOfStorage;
	void erase(uint32_t pos, uint32_t n);   // 0x004425C0
	void push_back(char c);                 // 0x00417A70
};

#pragma code_seg(".text$0098452F")
bool __stdcall ReadLine(cByteStreamL *in, sLineStr *str)
{
	str->erase(0, (uint32_t)-1);
	char c;
	while (in->Read(&c, 1))
	{
		if (c == 0xd || c == 0xa)
		{
			if (str->start == str->finish)
				continue;
			break;
		}
		str->push_back(c);
	}
	return str->start != str->finish;
}
#pragma code_seg()
