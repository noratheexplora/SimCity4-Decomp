// flags: o2
#include <vector>
// The game's vector takes the fill value of resize() by reference, the build's by value (as in 0x00471CF0 and 0x005A3FC0).
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
	void resize(size_t count) { resize(count, T()); }
};

// slots used here: 11 cIGZFile::SeekToRelativePosition, 14 cIGZFile::Read
class cIGZFile
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual int SeekToRelativePosition(int offset);
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool Read(void *buffer, unsigned int size);
};

struct sWaveFormat                // same members and order as WAVEFORMATEX
{
	unsigned short formatTag;
	unsigned short channels;
	unsigned int samplesPerSecond;
	unsigned int bytesPerSecond;
	unsigned short blockAlign;
	unsigned short bitsPerSample;
};

class cXADecoder
{
public:
	void Reset();                 // 0x00811C40, uses the members up to +0x44

	char pad_0x00[0x20];
	sWaveFormat mFormat;          // +0x20
	char pad_0x30[0x18];
};

// what the header announces and what has been read so far (0x00810EB0 adds to both "done" members)
struct sProgress
{
	unsigned int expected;
	unsigned int done;
};

class cSC4MadCowPlayerWin
{
public:
	bool ReadAudioHeader();

private:
	// 0x0080F1B0, integrated; in class because the cases of ReadAudioHeader need its body visible
	unsigned int ReadHeaderValue(unsigned char **cursor)
	{
		unsigned char count = *(*cursor)++;
		unsigned int value = 0;
		for (; count > 0; count--)
			value = (value << 8) | *(*cursor)++;
		return value;
	}

	char pad_0x000[0x120];
	cIGZFile *mFile;              // +0x120
	char pad_0x124[0x70];
	bool mAudioOn;                // +0x194
	bool mAudioPresent;           // +0x195
	char pad_0x196[2];
	cXADecoder mDecoder;       // +0x198
	sProgress mAudioProgress[2];  // +0x1e0: [0] data, [1] blocks
};

#pragma code_seg(".text$00810C00")
// Reads the audio header chunk: a list of tagged values, each with its length in front and the high byte first.
bool cSC4MadCowPlayerWin::ReadAudioHeader()
{
	unsigned int size;
	if (mAudioOn && mAudioPresent)
	{
		cGameVector<unsigned char> header;
		if (!mFile->Read(&size, 4))
			return false;
		size -= 8;
		header.resize(size);
		bool ok = mFile->Read(header.begin(), size);
		if (!ok)
			return false;
		mDecoder.mFormat.formatTag = 1;
		mDecoder.mFormat.channels = 1;
		mDecoder.mFormat.samplesPerSecond = 22050;
		mDecoder.mFormat.bitsPerSample = 16;
		// unrolled by cl: the stores run 0x1e4, 0x1e0, 0x1ec, 0x1e8 (the same order at the end of 0x00811290)
		for (int i = 0; i < 2; ++i)
		{
			mAudioProgress[i].done = 0;
			mAudioProgress[i].expected = 0;
		}
		unsigned char *cursor = header.begin() + 4;
		while (cursor != header.end())
		{
			switch (*cursor++)
			{
			case 0x82:
				mDecoder.mFormat.channels = ReadHeaderValue(&cursor);
				break;
			case 0x84:
				mDecoder.mFormat.samplesPerSecond = ReadHeaderValue(&cursor);
				break;
			case 0x85:
				mAudioProgress[0].expected = ReadHeaderValue(&cursor);
				break;
			case 0xa0:
				if (ReadHeaderValue(&cursor) != 10)
					ok = false;
				break;
			case 0xfc:
			case 0xfd:
				break;
			case 0xff:
				cursor = header.end();
				break;
			default:
				cursor += *cursor + 1;
				break;
			}
		}
		mDecoder.mFormat.blockAlign = mDecoder.mFormat.channels * mDecoder.mFormat.bitsPerSample / 8;
		mDecoder.mFormat.bytesPerSecond = mDecoder.mFormat.blockAlign * mDecoder.mFormat.samplesPerSecond;
		mDecoder.Reset();
		return ok;
	}
	if (mFile->Read(&size, 4) && mFile->SeekToRelativePosition(size - 8))
		return true;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
