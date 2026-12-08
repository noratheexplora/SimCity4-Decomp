//@@block 00810690
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char byte;
struct Rect4 { int l, t, r, b; };
struct IFile { V4 V4 V4 V1 V1 virtual bool Read(void*, uint); };
struct IParent { V16 V16 V4 V4 V1 virtual uint W(); virtual uint H(); };
struct IOwner { V1 V1 V1 virtual IParent* Get(); };
struct ISurf {
	V4 V1 V1 virtual void Lock(int); virtual void Unlock(int);
	V4 V4 virtual int Bpp();
	V16 V1 virtual byte* Pixels(); virtual int Pitch();
};
struct ByteVec { byte* b; byte* e; byte* c; void resize(uint, const byte&); };
struct Hdr { uint type; uint size; uint x4; uint dur; ushort w, h; byte q0; byte q; ushort pad; };
#pragma pack(push, 4)
struct Mad {
	V16 V16 V4 V4 V1 virtual uint W(); virtual uint H();
	V4 V4 V1 V1 V1 virtual void SetRect(Rect4*); virtual void SetRectFit(int, int, uint, uint); virtual void SetPos(uint, uint);
	IOwner* owner;
	char p8[0x120 - 8];
	IFile* file;
	char p124[5];
	bool fit;
	char p12a[2];
	ByteVec bits;
	ByteVec bufs[2];
	int cur;
	int prev;
	bool first;
	char p159[3];
	uint copyW;
	uint copyH;
	char p164[4];
	unsigned __int64 frameTime;
	int frameNo;
	char p174[0x1f4 - 0x174];
	ISurf* surf;
	Rect4 rect;
	bool DecodeFrame(uint type, uint skip);
	bool Alloc(uint, uint);
	void Copy32(byte*, byte*, uint);
	void Copy16(byte*, byte*, uint, uint);
};
#pragma pack(pop)
double Round(double);
void DecodeBits(byte*, int, int);
void DecodeMB(byte*, byte*, uint);
template <class T> __forceinline const T& Min(const T& a, const T& b) { return a < b ? a : b; }
#pragma code_seg(".text$00810690")
bool Mad::DecodeFrame(uint type, uint skip)
{
	Hdr h;
	IFile* f = file;
	if (!f)
		return false;
	h.type = type;
	if (!f->Read(&h.size, 0x14))
		return false;
	uint width = h.w;
	uint height = h.h;
	if (first)
	{
		uint size = (height * width * 4) >> 1;
		IParent* par = owner->Get();
		uint pw = par->W();
		uint ph = par->H();
		uint nw = width;
		uint nh = height;
		if (fit)
		{
			float fw = (float)width;
			float sx = (float)Round((float)pw / fw + 0.5f);
			float fh = (float)height;
			float sy = (float)Round((float)ph / fh + 0.5f);
			if (sy < sx)
			{
				nw = (int)(fw * sy);
				nh = (int)(fh * sy);
			}
			else
			{
				nw = (int)(fw * sx);
				nh = (int)(fh * sx);
			}
		}
		if (nw <= pw && nh <= ph)
		{
			Rect4* r = &rect;
			r->l = 0;
			r->t = 0;
			r->r = nw;
			r->b = nh;
			SetRect(r);
		}
		else
		{
			float a = (float)width / (float)pw;
			float fph = (float)ph;
			float b = (float)height / fph;
			if (b > a)
			{
				rect.l = 0;
				rect.t = 0;
				rect.r = (int)((float)pw * b);
				rect.b = (int)(fph * b);
			}
			else
			{
				rect.l = 0;
				rect.t = 0;
				rect.r = (int)((float)pw * a);
				rect.b = (int)(fph * a);
			}
			SetRectFit(0, 0, pw, ph);
		}
		SetPos((pw - W()) >> 1, (ph - H()) >> 1);
		if (!Alloc(width, height))
			return false;
		bufs[0].resize(size, 0);
		bufs[1].resize(size, 0);
		cur = 1;
		prev = 0;
		copyW = Min(width, W()) >> 1;
		copyH = Min(height, H());
		frameTime = (unsigned __int64)h.dur * 1000 >> 16;
		first = false;
	}
	if (!surf)
		return false;
	uint n = h.size - 0x18;
	bits.resize(n + 4, 0);
	if (!f->Read(bits.b, n))
		return false;
	if (type != 0x6b44414d)
		DecodeBits(bits.b, 1, h.q);
	else
		DecodeBits(bits.b, 0, h.q);
	{
		byte* a = bufs[prev].b;
		byte* b = bufs[cur].b;
		uint stride = width << 5;
		for (uint y = 0; y < height; y += 16)
		{
			byte* pa = a;
			byte* pb = b;
			a += stride;
			b += stride;
			for (uint x = 0; x < width; x += 16)
			{
				DecodeMB(pa, pb, width);
				pa += 0x20;
				pb += 0x20;
			}
		}
	}
	if (!(char)skip)
	{
		int pitch = surf->Pitch();
		uint srcPitch = (width << 2) >> 1;
		surf->Lock(0x8040);
		byte* dst = surf->Pixels();
		byte* src = bufs[cur].b;
		if (surf->Bpp() == 0x20)
		{
			for (skip = 0; skip < copyH; skip++)
			{
				Copy32(src, dst, copyW);
				dst += pitch;
				src += srcPitch;
			}
		}
		else
		{
			for (skip = 0; skip < copyH; skip++)
			{
				Copy16(src, dst, copyW, skip);
				dst += pitch;
				src += srcPitch;
			}
		}
		surf->Unlock(0x8040);
	}
	if (type != 0x6544414d)
	{
		int t = prev;
		prev = cur;
		cur = t;
	}
	frameNo++;
	return true;
}
// submitted: wave19-b; model claude-opus-5-5
// improves: 00810690
// cleaner: clean rewrite: real Mad layout (pack 4 for the __int64 member keeps the vptr unpadded), for-loops give the jbe guards, vector resize(n, byte()) temporaries; no volatile
