// flags: o1
// cGZFontFace::Open (0x00898CD9): opens a font file through the T2K library. A Type 1 font is read
// into memory and unwrapped, because T2K cannot take its segment headers from a stream.
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cRZString;

// T2K font scaler
struct tsiMemObject;
struct InputStream;
struct sfntClass
{
	char pad_0x00[0x74];
	uint16_t platformID;    // +0x74
	uint16_t specificID;    // +0x76
};
struct T2K
{
	char pad_0x00[0x48];
	int field_0x48;
	char pad_0x4c[0x180 - 0x4c];
	sfntClass *font;        // +0x180
};
typedef int (__cdecl *ReadDataProc)(void *id, uint8_t *dst, uint32_t pos, uint32_t count);

tsiMemObject *tsi_NewMemhandler(int *err);                                                               // 0x0089A594
InputStream *New_InputStream(tsiMemObject *mem, void *id, ReadDataProc proc, int size, int *err);        // 0x0089AD13
InputStream *New_InputStream2(tsiMemObject *mem, uint8_t *data, uint32_t size, int *err);                // 0x0089AC7E
void Delete_InputStream(InputStream *stream, int *err);                                                  // 0x0089AE0C
short GetFontFileType(InputStream *stream, int *err);                                                    // 0x008A1C10
uint8_t *PFB_Unwrap(uint8_t *data, uint32_t *size, int *err);                                            // 0x0089F7C6
sfntClass *New_sfntClass(tsiMemObject *mem, short type, int fontIndex, InputStream *stream, int a5, void *a6, int *err);   // 0x0089D662
T2K *New_T2K(tsiMemObject *mem, sfntClass *font, int *err);                                              // 0x0089D8DC

// The game calls resize(n) of the byte vector out of line; STLport would expand it here.
namespace std
{
template <> void vector<uint8_t>::resize(size_t count);   // 0x00478AA0
}

class cNFXMFile
{
public:
	cNFXMFile(const cRZString *path);                     // 0x00896D2F
	int GetDataSize();                                    // 0x0089603D
	bool ReadAll(std::vector<uint8_t> *data, uint32_t maxCount);   // 0x00898C6B

	char pad_0x00[0x8c];
};
int __cdecl NFXMReadCallback(void *file, uint8_t *dst, uint32_t pos, uint32_t count);   // 0x00896E4A

class cGZFontFace
{
public:
	bool Open(const cRZString *path);
	void Close();   // 0x008976A4

	tsiMemObject *mem;     // +0x00
	sfntClass *font;       // +0x04
	T2K *t2k;              // +0x08
	cNFXMFile *file;       // +0x0c
	InputStream *stream;   // +0x10
	std::vector<uint8_t> data;      // +0x14
	uint16_t flags;        // +0x20
	int format;            // +0x24
};

#pragma code_seg(".text$00898CD9")
bool cGZFontFace::Open(const cRZString *path)
{
	int err = 0;
	Close();
	mem = tsi_NewMemhandler(&err);
	if (mem && !err)
	{
		file = new cNFXMFile(path);
		stream = New_InputStream(mem, file, NFXMReadCallback, file->GetDataSize(), &err);
		if (stream && !err)
		{
			short type = GetFontFileType(stream, &err);
			if (type == 1)
				format = 2;
			else if (type == 0x16)
				format = 3;
			else if (type == 7)
				format = 4;
			else if (type == 2)
				format = 1;
			else
				format = 0;
			if (format && !err)
			{
				if (format == 2)
				{
					if (file->ReadAll(&data, 0xffffffff))
					{
						uint32_t size = data.size();
						PFB_Unwrap(data.begin(), &size, &err);
						if (!err)
						{
							data.resize(size);
							InputStream *memStream = New_InputStream2(mem, data.begin(), data.size(), &err);
							Delete_InputStream(stream, &err);
							stream = memStream;
						}
					}
				}
				if (mem && !err)
				{
					font = New_sfntClass(mem, type, 0, stream, 0, 0, &err);
					if (font && !err)
					{
						t2k = New_T2K(mem, font, &err);
						if (t2k && !err)
						{
							t2k->font->platformID = 3;
							t2k->font->specificID = 1;
							t2k->field_0x48 = 1;
							if (type == 2 || type == 7)
								flags |= 0x80;
							else
								flags |= 1;
						}
					}
				}
			}
		}
	}
	return t2k != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
