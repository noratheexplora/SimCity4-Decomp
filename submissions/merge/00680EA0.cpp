// DoParseFile of the parser that owns ParseFiles (0x6812F0). cParseError is named by its type descriptor
// at 0xB0A548; the other names are inferred from the messages and from what the calls do.
#include <vector>
#define GZ_UNKNOWN_NOVTABLE   // the root interface has no vtable stores in this object (see gzcom.h)
#include "models/RZString.h"
#include "cRZAutoRefCount.h"
// cIGZFile and cRZFile: copy of models/RZFile.h, which cannot be combined with models/RZString.h

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual int32_t Position() = 0;
	virtual int32_t Length() = 0;
	virtual bool SetLength(uint32_t length) = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual int32_t SeekToEnd() = 0;
	virtual int32_t SeekToRelativePosition(int32_t offset) = 0;
	virtual int32_t SeekToPosition(int32_t position) = 0;
	virtual int32_t Seek(int32_t offset, int32_t mode) = 0;
	virtual bool Read(void *data, uint32_t byteCount) = 0;
	virtual bool ReadWithCount(void *data, uint32_t &byteCount) = 0;
	virtual bool Write(const void *data, uint32_t byteCount) = 0;
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount) = 0;
	virtual bool Flush() = 0;
	virtual bool Remove() = 0;
	virtual bool Rename(const cIGZString &newName) = 0;
	virtual bool Exists() = 0;
	virtual bool Copy(const cIGZString &srcName, bool overwrite) = 0;
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual const cIGZString &GetPath() const = 0;
	virtual const char *GetPathCStr() const = 0;
	virtual void SetPath(const cIGZString &path) = 0;
	virtual void SetPath(const char *path) = 0;
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags) = 0;
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize) = 0;
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
};

// The buffers' resize(n) is an out-of-line STLport instantiation in the
// original (0x00478AA0); this STLport would expand it inline, so it is
// called through a non-inline declaration with the same signature.
class tRZFileBuffer : public std::vector<uint8_t>
{
public:
	void ResizeNotInline(size_type newSize);
};

class cRZFile : public cIGZFile
{
public:
	cRZFile(const cIGZString &pathStr);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);
	virtual bool Flush();
	virtual bool Remove();
	virtual bool Rename(const cIGZString &newName);
	virtual bool Exists();
	virtual bool Copy(const cIGZString &srcName, bool overwrite);
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite);
	virtual void GetPath(cIGZString &path) const;
	virtual const cIGZString &GetPath() const;
	virtual const char *GetPathCStr() const;
	virtual void SetPath(const cIGZString &path);
	virtual void SetPath(const char *path);
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags);
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize);
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual ~cRZFile();

	static bool MakeTempPathName(cIGZString &name, const cIGZString *suffix);   // 0x0091A497
	static bool Remove(const cIGZString &name);                                 // 0x0091A1A6

protected:
	static bool FileExists(const cIGZString &name);
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);
	static bool Copy(const cIGZString &srcName, const cIGZString &destName, bool overwrite);

protected:
	void UpdateErrorCode();
	bool FillReadBuffer();
	bool FillWriteBuffer(const uint8_t *data, int size);
	bool FlushWriteBuffer();

	cRZString path;                     // +0x04
	bool isOpen;                        // +0x18
	void * fileHandle;                  // +0x1C
	uint32_t accessFlags;               // +0x20
	uint32_t createMode;                // +0x24
	uint32_t shareFlags;                // +0x28
	uint32_t refCount;                  // +0x2C
	uint32_t lastError;                 // +0x30
	cRZString unknown34;                // +0x34
	int32_t position;                   // +0x48 (as the caller sees it)
	uint32_t filePointer;               // +0x4C (the handle's)
	uint32_t readBufferSize;            // +0x50
	tRZFileBuffer readBuffer;           // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	tRZFileBuffer writeBuffer;          // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C
};

// (from reconstruction/src/o1/cRZTextFile/RZTextFile.cpp)
class cRZTextFile : public cRZFile
{
public:
	cRZTextFile(const char *path);

	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	bool ReadLine(cIGZString &line);

protected:
	int32_t encoding;                           // +0x80
	bool hasByteOrderMark;                      // +0x84
	std::string narrowLine;                     // +0x88
	std::basic_string<unsigned short> wideLine; // +0x94
	cRZString lineString;                       // +0xA0
};

// (named by its type descriptor at 0xB0A528)
class cIGZExceptionBase
{
public:
	virtual const char *GetMessage() const = 0;
};

namespace nSCRes
{
	class cParseError : public cIGZExceptionBase
	{
	public:
		cParseError(int code, const char *format, ...);
		cParseError(const char *format, ...);   // code 1
		virtual const char *GetMessage() const;

		int mCode;   // 2: the file could not be opened
		cRZString mMessage;
	};

	// (only the slot used here)
	class cIParseTarget
	{
	public:
		virtual void vfn_0x00() = 0;
		virtual void vfn_0x04() = 0;
		virtual void vfn_0x08() = 0;
		virtual void vfn_0x0C() = 0;
		virtual void vfn_0x10() = 0;
		virtual void ParseLine(const char *line) = 0;
	};

	class cFileParser
	{
	public:
		virtual bool ParseFiles(int first, int count);
		int DoParseFile(const char *fileName, const char *directory);

		uint32_t pad_0x04[3];
		cRZAutoRefCount<cIParseTarget> mTarget;
	};
}

extern const char *kCommentBegin;   // 0x00B0D10C "#<"
extern const char *kCommentEnd;     // 0x00B0D110 "#>"
extern cRZString kInclude;          // 0x00B47B20 "include"
extern cRZString kSilentInclude;    // 0x00B47B34 "sinclude"

int SplitWords(std::vector<cRZString> &words, const cRZString &line);   // 0x0067B3B0
bool IsRelative(const cRZString &fileName);                              // 0x00680B20
extern cRZString kPathSeparators;                                        // 0x00B47B48

#pragma code_seg(".text$00680E30")
void FindParentDir(const char *fileName, std::string &directory)
{
	directory = fileName;
	int slash = directory.find_last_of(kPathSeparators);
	if (slash != -1)
		directory.erase(slash + 1);
	else
		directory = "./";
}

#pragma code_seg(".text$00680EA0")
int nSCRes::cFileParser::DoParseFile(const char *fileName, const char *directory)
{
	cRZTextFile file(fileName);
	if (!file.Open(1, 2, 7))
		throw cParseError(2, "Couldn't open file '%s'\n", fileName);

	int lineNumber = 0;
	int includedLines = 0;
	cRZString name(fileName);
	int slash = name.find_last_of("/\\");
	if (slash != -1)
		name.erase(0, slash + 1);

	try
	{
		std::vector<cRZString> words;
		bool inComment = false;
		cRZString line;
		while (file.ReadLine(line))
		{
			++lineNumber;
			int begin = line.find(kCommentBegin, 0);
			if (begin != -1)
			{
				inComment = true;
				line.erase(begin);
			}
			if (inComment)
			{
				int end = line.find(kCommentEnd, 0);
				if (end == -1)
					continue;
				inComment = false;
				line.erase(0, end + strlen(kCommentEnd));
			}
			SplitWords(words, line.ToChar());
			if (!words.empty() && (words[0] == kInclude || words[0] == kSilentInclude))
			{
				if (words.size() != 2)
					throw cParseError("\"%s\" takes a single argument", words[0].ToChar());
				std::string &includeName = words[1];
				std::string includeDirectory;
				if (IsRelative(words[1]))
					includeName.insert(0, directory);
				FindParentDir(includeName.c_str(), includeDirectory);
				try
				{
					includedLines += DoParseFile(includeName.c_str(), includeDirectory.c_str());
				}
				catch (const cParseError &error)
				{
					int code = error.mCode;
					if (code == 2)
					{
						if (!(words[0] == kSilentInclude))
							throw cParseError(3, error.GetMessage());
					}
					else
						throw error;
				}
			}
			else
				mTarget->ParseLine(line.ToChar());
		}
	}
	catch (const cParseError &error)
	{
		file.Close();
		int code = error.mCode;
		throw cParseError(code, "%s at %s:%d", error.GetMessage(), name.c_str(), lineNumber);
	}
	file.Close();
	return includedLines + lineNumber;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/anonymous_namespace/GM185_00680E30_M.cpp
// merge-vas: 00680EA0
