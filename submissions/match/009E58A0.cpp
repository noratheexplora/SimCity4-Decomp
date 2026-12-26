// num_put<char> helper: formats a floating-point value into a buffer, then writes it with the
// decimal point, thousands separator and grouping of the stream (0x009E5940); /O2.
// Stand-in types written from the binary.

struct StreamBuf;
struct OStreambufIter
{
	StreamBuf *buf;      // 0x0
	bool failed;         // 0x4
	OStreambufIter(StreamBuf *b);
};

// a string from the node allocator
struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
};

struct NumPunctChar
{
	virtual ~NumPunctChar();
	virtual char decimal_point() const;     // 0x4
	virtual char thousands_sep() const;     // 0x8
};

struct IosBase                              // TODO(layout)
{
	int pad_0x0;
	int flags;                              // 0x04
	char pad_0x8[0x10];
	int precision;                          // 0x18
	int width;                              // 0x1c
	char pad_0x20[0x24];
	NumPunctChar *numpunct;                 // 0x44, cached numpunct<char> facet
	GroupString grouping;                   // 0x48, cached grouping
};

// codegen-only: a struct that holds the double, as in the integrated twin 0x009E5C40, because the binary
// copies the 8-byte argument through integer registers; a plain double parameter gives fld/fstp (7 lines).
struct DoubleArg { double value; };

// writes x as text into buf, returns the end of the text
char *__cdecl WriteFloat(char *buf, int flags, int precision, DoubleArg x);                 // 0x009EE780
OStreambufIter __cdecl PutFloatDigits(char *first, char *last, OStreambufIter out, IosBase &str,
	char fill, char point, char sep, const GroupString &grouping);                        // 0x009E5940

#pragma code_seg(".text$009E58A0")
OStreambufIter __cdecl PutFloat(OStreambufIter out, IosBase &str, char fill, DoubleArg x)
{
	char buf[128];
	int precision = str.precision;
	int flags = str.flags;
	char *last = WriteFloat(buf, flags, precision, x);
	NumPunctChar *np = str.numpunct;
	char point = np->decimal_point();
	return PutFloatDigits(buf, last, out, str, fill, point, np->thousands_sep(), str.grouping);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
