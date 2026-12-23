// flags: o1
// cRZString::Sprintf (0x90F574): printf-style formatter writing into the string.
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdarg.h>

class cByteVec
{
public:
	char *begin, *end, *capEnd, *alloc;
	void Reserve(unsigned n);   // 0x90E25C
	void Resize(unsigned n);    // 0x90E2C8
	void PushBack(const char &c);   // 0x90E2EB
	void Append(const char *src, unsigned n);   // 0x90E312
	void AppendFill(unsigned n, char c);   // 0x90E366
	~cByteVec() { delete alloc; }
};
template<int N> class cStackVec : public cByteVec
{
public:
	char buf[N];
	cStackVec() { alloc = 0; begin = buf; end = buf; capEnd = buf + N; }
};

unsigned __cdecl NextLenF(const char *p, unsigned n, int mode);   // 0x9106A9
unsigned __cdecl CountF(const char *p, unsigned n, int mode);   // 0x9107D8

#pragma code_seg(".text$0090E247")
int IsDigitF(char c)
{
	if (c >= '0' && c <= '9')
		return 1;
	return 0;
}
struct sStrF
{
	void *vp;
	std::string s;
};

#pragma code_seg(".text$0090F574")
sStrF * __cdecl SprintfF(sStrF *self, const char *fmt, ...)
{
	va_list ap;
	va_start(ap, fmt);
	cStackVec<0x40> tmp;
	cStackVec<0x400> out;
	char c = *fmt++;
	while (c != 0) {
		if (c == '%') {
		bool minus = false, plus = false, space = false, zero = false, alt = false;
		char ch;
		for (;;) {
			ch = *fmt++;
			if (ch == '-') minus = true;
			else if (ch == '+') plus = true;
			else if (ch == ' ') space = true;
			else if (ch == '0') zero = true;
			else if (ch == '#') alt = true;
			else break;
		}
		if (ch == '%') {
			out.PushBack(ch);
			goto next;
		}
		if (minus) zero = false;
		if (plus) space = false;
		int width = -1;
		if (ch == '*') {
			width = va_arg(ap, int);
			ch = *fmt++;
		} else if ((char)IsDigitF(ch)) {
			int w = 0;
			do {
				w = w * 10 + (ch - '0');
				ch = *fmt++;
			} while ((char)IsDigitF(ch));
			width = w;
		}
		int prec = -1;
		if (ch == '.') {
			ch = *fmt++;
			if (ch == '*') {
				prec = va_arg(ap, int);
				ch = *fmt++;
			} else if ((char)IsDigitF(ch)) {
				int p = 0;
				do {
					p = p * 10 + (ch - '0');
					ch = *fmt++;
				} while ((char)IsDigitF(ch));
				prec = p;
			}
		}
		int size = 1;
		switch (ch) {
		case 'I':
			if (fmt[0] == '6' && fmt[1] == '4') {
				fmt += 2;
				ch = *fmt++;
				size = 3;
			}
			break;
		case 'h':
			ch = *fmt++;
			size = 0;
			break;
		case 'l':
			ch = *fmt++;
			size = 2;
			if (ch == 'l') {
				ch = *fmt++;
				size = 3;
			}
			break;
		}
		char *rp = tmp.begin;
		char *endp = rp;
		bool numeric = false, isSigned = false, neg = false;
		char fbuf[0x20];
		switch (ch) {
		case 'd': case 'i':
			isSigned = true;
		case 'o': case 'u': case 'x': case 'X':
			numeric = true;
			fbuf[0] = '%';
			switch (size) {
			case 0: {
				short v = va_arg(ap, short);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = 'h';
				fbuf[2] = ch;
				fbuf[3] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			case 1: {
				int v = va_arg(ap, int);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = ch;
				fbuf[2] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			case 2: {
				int v = va_arg(ap, int);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = 'l';
				fbuf[2] = ch;
				fbuf[3] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			case 3: {
				__int64 v = va_arg(ap, __int64);
				if (v < 0 && isSigned) {
					v = -v;
					neg = true;
					ch = 'u';
				}
				fbuf[1] = 'I';
				fbuf[2] = '6';
				fbuf[3] = '4';
				fbuf[4] = ch;
				fbuf[5] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			}
			break;
		case 'c':
			*tmp.begin = (char)va_arg(ap, int);
			endp = rp + 1;
			break;
		case 'e': case 'E': case 'f': case 'g': case 'G': {
			fbuf[0] = '%';
			char *p = fbuf + 1;
			if (alt)
				*p++ = '#';
			if (prec >= 0) {
				*p++ = '.';
				p += sprintf(p, "%d", prec);
			}
			double d = va_arg(ap, double);
			*p = ch;
			p[1] = 0;
			isSigned = true;
			if (d < 0.0) {
				neg = true;
				d = -d;
			}
			int n;
			for (;;) {
				n = _snprintf(tmp.begin, tmp.end - tmp.begin, fbuf, d);
				if (n >= 0)
					break;
				tmp.Resize((tmp.capEnd - tmp.begin) * 2);
			}
			rp = tmp.begin;
			endp = rp + n;
			break;
		}
		case 'C': case 'S':
			--fmt;
			break;
		default:
			--fmt;
			break;
		case 's': {
			rp = va_arg(ap, char *);
			int pos = strlen(rp);
			if (prec >= 0) {
				int len = pos;
				pos = 0;
				for (int cnt = 0; len > pos && cnt < prec; ++cnt) {
					unsigned k = NextLenF(rp + pos, len - pos, -2);
					if (!k)
						break;
					pos += k;
				}
			}
			endp = rp + pos;
			break;
		}
		case 'p':
			endp = rp + sprintf(tmp.begin, "%p", va_arg(ap, int));
			break;
		case 'n':
			*va_arg(ap, int *) = (int)self->s.size();
			goto next;
		}
		int len = endp - rp;
		int chars = CountF(rp, len, -2);
		int zpad = 0, pad = 0;
		char signch = 0;
		const char *prefix = 0;
		int plen = 0;
		if (numeric) {
			if (prec > chars)
				zpad = prec - chars;
			if (alt) {
				switch (ch) {
				case 'X':
					prefix = "0X";
					plen = 2;
					chars += 2;
					break;
				case 'o':
					prefix = "0";
					plen = 1;
					chars++;
					break;
				case 'x':
					prefix = "0x";
					plen = 2;
					chars += 2;
					break;
				}
			}
		}
		if (isSigned) {
			if (neg)
				signch = '-';
			else {
				if (space) signch = ' ';
				if (plus) signch = '+';
			}
			if (signch) {
				chars++;
				if (zero)
					out.PushBack(signch);
			}
		}
		if (width > 0) {
			pad = width - zpad - chars;
			if (pad > 0 && !minus)
				out.AppendFill(pad, zero ? '0' : ' ');
		}
		if (signch && !zero)
			out.PushBack(signch);
		if (prefix)
			out.Append(prefix, plen);
		if (zpad > 0)
			out.AppendFill(zpad, '0');
		out.Append(rp, len);
		if (pad > 0 && minus)
			out.AppendFill(pad, ' ');
		} else {
			const char *start = fmt - 1;
			while (*fmt && *fmt != '%')
				++fmt;
			out.Append(start, fmt - start);
		}
	next:
		c = *fmt++;
	}
	self->s.assign(out.begin, out.end);
	return self;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0090F574
// needs-merge-with: src/o1/_unsorted/RZStringUtil.cpp
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0090F574
// needs-merge-with: src/o1/_unsorted/RZStringUtil.cpp
