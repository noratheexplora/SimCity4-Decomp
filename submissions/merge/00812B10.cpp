// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <list>
#include <vector>
#include <stdarg.h>
#include <stdlib.h>

// codegen-only: as cIGZString.h, with novtable: the out-of-line constructor at 0x00408B90 stores only the
// cRZString vtable, no interface vtable before it. (plain form tested: 00814560 0.167)
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	// visible body: the command strings are destroyed without a vtable store, although this stays a call
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


// cIGZFile and cRZFile as in models/RZFile.h (that header needs the shared cRZString.h).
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

class cRZFile : public cIGZFile
{
public:
	cRZFile();                                   // 0x00918B96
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
	void *fileHandle;                  // +0x1C
	uint32_t accessFlags;               // +0x20
	uint32_t createMode;                // +0x24
	uint32_t shareFlags;                // +0x28
	uint32_t refCount;                  // +0x2C
	uint32_t lastError;                 // +0x30
	cRZString unknown34;                // +0x34
	int32_t position;                   // +0x48 (as the caller sees it)
	uint32_t filePointer;               // +0x4C (the handle's)
	uint32_t readBufferSize;            // +0x50
	std::vector<uint8_t> readBuffer;           // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	std::vector<uint8_t> writeBuffer;          // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C
};

class cRZThread
{
public:
	cRZThread();                                                    // 0x009207A4
	virtual ~cRZThread();                                           // 0x00920811
	virtual uint32_t Begin(uint32_t (__cdecl *function)(void *), void *argument);   // 0x009208CB
private:
	uint32_t mThreadID;
};

class cRZINetSocketAddress
{
public:
	cRZINetSocketAddress(uint16_t port, uint32_t address);   // 0x0081E7D0
	uint8_t GetAddressByte(int index) const;                 // 0x0081E740
	uint8_t GetPortByte(int index) const;                    // 0x0081E770
private:
	char mAddress[0x10];
};

class cRZINetSocket
{
public:
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
	SLOT(0x00)
	virtual bool IsOpen();                                          // +0x04
	SLOT(0x08)
	virtual void Close();                                           // +0x0c
	SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual void GetLocalAddress(cRZINetSocketAddress &address);    // +0x2c
	SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT(0x60) SLOT(0x64)
	virtual bool WaitForData(int timeout);                          // +0x68
	SLOT(0x6c) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb)
	SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	virtual bool Accept(cRZINetSocket &connection, bool &accepted);   // +0x100
	virtual bool Receive(char *buffer, uint32_t &count);              // +0x104
	SLOT(0x108)
	virtual bool Send(const char *data, uint32_t &count, int flags);  // +0x10c
#undef SLOT4
#undef SLOT
private:
	char pad_0x04[0x5c];
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);          // +0x2c
	virtual void SetVoid1(void *data);             // +0x30
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);          // +0x40
	virtual void SetVoid2(void *data);             // +0x44
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);          // +0x54
	virtual void SetVoid3(void *data);             // +0x58
	char pad_0x04[0x2c - 4];
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(cRZMessage2Standard *message) = 0;   // +0x0c
};

void RZCharStringToRZString(const std::string &source, cRZString &target);   // 0x0090FBE5
void RZSplitPath(const char *path, char *drive, char *directory, char *name, char *extension);   // 0x00917BCB
extern "C" long __cdecl time(long *result);
extern "C" int __cdecl _vsnprintf(char *buffer, size_t count, const char *format, va_list arguments);

void RZCopyToStd(const cRZString *source, std::string *target);              // 0x0090F31B
struct Token
{
	cRZString name;
	int value;
};
typedef std::list<Token> TokenList;

class cFTPConnection
{
public:
	bool GetFile(const cRZString *remotePath, const cRZString *localPath);
	bool GetDirectoryListing(const cRZString *path, TokenList *list);
	bool PutFile(const cRZString &localPath, const cRZString *remoteName);
private:
	enum { kStateReady = 2, kStateBusy = 4 };
	enum { kModeDefault = 200, kModeASCII = 201, kModeEBCDIC = 202, kModeBinary = 203 };

	bool OpenControlConnection();                                   // 0x00811E70
	bool ListenForData();                                           // 0x00811F30
	bool SendCommand(const cRZString &command);                     // 0x00812290
	bool WaitForReply(int *replyClass, int *replyCode);                 // 0x00813D30
	bool ReadReply(int *replyClass, int *replyCode, bool *complete);    // 0x00812BA0
	bool GetModeForFile(const cRZString &path, int *mode);          // 0x00811CD0
	bool ParseDirectory(const cRZString &text, TokenList &list);    // 0x00816230
	void CloseListenSocket();                                       // 0x00811F00
	void CloseDataSocket();                                         // 0x00811F90
	bool SendData(cRZINetSocket &socket, const char *data, uint32_t count);   // 0x00811DA0
	void Notify(uint32_t type, int data1, void *sender, int data2, void *object2, int data3, void *object3);   // 0x008120E0
	static uint32_t __cdecl GetFileThread(void *connection);        // 0x00816990
	static uint32_t __cdecl PutFileThread(void *connection);        // 0x00816990

	char pad_0x00[0x10];
	int mWantedMode;                // +0x10
	int mCurrentMode;               // +0x14
	int field_0x18;
	long mStartTime;                // +0x1c
	int mTimeout;                   // +0x20
	int mBytesTransferred;          // +0x24
	cIGZMessageTarget *mListener;   // +0x28
	char pad_0x2c[0x90 - 0x2c];
	cRZINetSocket mControlSocket;   // +0x90
	cRZINetSocket mListenSocket;    // +0xf0
	cRZINetSocket mDataSocket;      // +0x150
	char pad_0x1b0[8];
	int mState;                     // +0x1b8
	int mOperation;                 // +0x1bc
	int field_0x1c0;
	int mStep;                      // +0x1c4
	std::string mCommand;           // +0x1c8
	std::string mLocalPath;         // +0x1d4
	std::string mRemoteName;        // +0x1e0
	std::string mBuffer;            // +0x1ec
	char pad_0x1f8[0xa14 - 0x1f8];
	bool mThreaded;                 // +0xa14
	bool mThreadRunning;            // +0xa15
	cRZString mThreadPath;          // +0xa18
	char pad_0xa2c[0xa40 - 0xa2c];
	const cRZString *mThreadSecondPath;   // +0xa40
	TokenList *mThreadList;         // +0xa44
};

#pragma code_seg(".text$00812AA0")
static int FormatString(std::string &text, const char *format, ...)
{
	char buffer[0x400];
	va_list arguments;
	va_start(arguments, format);
	int length = _vsnprintf(buffer, sizeof(buffer), format, arguments);
	if (length >= 0 && (unsigned)length < sizeof(buffer))
		text.assign(buffer, length);
	else
		text.clear();
	return length;
}
#pragma code_seg(".text$00812B10")
// The file name part of a path.
static __declspec(noinline) void GetFileName(std::string &name, const std::string &path)
{
	char drive[_MAX_DRIVE + 4];
	char directory[_MAX_DIR + 4];
	char baseName[_MAX_FNAME + 4];
	char extension[_MAX_EXT + 4];
	RZSplitPath(path.c_str(), drive, directory, baseName, extension);
	name = baseName;
	name += extension;
}
// Visible body, expanded at the end of the operations; after the integrated 0x008120E0. This one and SendCommand()
// are inline because their own copies are integrated in other files and only one file can be merged into.
inline void cFTPConnection::Notify(uint32_t type, int data1, void *sender, int data2, void *object2, int data3, void *object3)
{
	if (mListener)
	{
		cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard());
		message->SetType(type);
		message->SetData1(data1);
		message->SetData2(data2);
		message->SetData3(data3);
		if (sender)
			message->SetVoid1(sender);
		if (object2)
			message->SetVoid2(object2);
		if (object3)
			message->SetVoid3(object3);
		mListener->DoMessage(message);
	}
}
// Visible body: the command strings are destroyed without a vtable store, which cl only does when it has seen that
// the callee does not keep their address. After the integrated 0x00812290.
inline bool cFTPConnection::SendCommand(const cRZString &command)
{
	if (mState == 0)
		return false;
	for (uint32_t sent = 0; sent < command.size();)
	{
		uint32_t count = command.size();
		if (!mControlSocket.Send(command.begin(), count, 0))
			return false;
		sent += count;
	}
	return true;
}
// The next three members are written inline because their bodies were visible to the compiler: PutFile() keeps the
// transfer mode in a register after its address was passed on, its command strings are destroyed without a vtable
// store, and Notify() is expanded. The program's own copies are 0x00811CD0, 0x008120E0 and 0x00812290.
inline bool cFTPConnection::GetModeForFile(const cRZString &path, int *mode)
{
	bool succeeded = false;
	uint8_t text[512];
	cRZFile file(path);
	*mode = kModeBinary;
	if (file.Open(1, 2, 1))
	{
		uint32_t length = file.Length();
		uint32_t count = length > sizeof(text) ? sizeof(text) : length;
		if (file.Read(text, count))
		{
			*mode = kModeASCII;
			for (uint32_t i = 0; i < count; i++)
			{
				if (text[i] == '\r' || text[i] == '\n')
					text[i] = ' ';
				if (text[i] < ' ' || text[i] >= 0x7f)
				{
					*mode = kModeBinary;
					break;
				}
			}
			succeeded = true;
		}
		file.Close();
	}
	return succeeded;
}
#pragma code_seg(".text$00813E90")
bool cFTPConnection::PutFile(const cRZString &localPath, const cRZString *remoteName)
{
	cRZFile file;
	cRZINetSocketAddress address(0, 0);
	cRZString path;

	if (mState != kStateReady)
	{
		mThreadRunning = false;
		return false;
	}
	if (mThreaded && !mThreadRunning && mListener)
	{
		mThreadRunning = true;
		mState = kStateBusy;
		mOperation = 103;
		mThreadPath = localPath;
		mThreadSecondPath = remoteName;
		cRZThread thread;
		thread.Begin(PutFileThread, this);
		return true;
	}

	mState = kStateBusy;
	mOperation = 103;
	mStep = 501;
	mBytesTransferred = 0;
	mStartTime = time(0);
	RZCopyToStd(&localPath, &mLocalPath);
	if (remoteName)
		mRemoteName = *remoteName;
	else
		GetFileName(mRemoteName, mLocalPath);

	bool complete;
	uint32_t count;
	bool ok;
	{   // the locals below must be out of scope at the label
		ok = OpenControlConnection();
		if (!ok)
			goto done;
		ok = ListenForData();
		if (!ok)
			goto done;

		if (mCurrentMode != mWantedMode)
		{
			int mode = mWantedMode;
			if (mode == kModeDefault)
			{
				{
					cRZString name(mLocalPath);
					ok = GetModeForFile(name, &mode);
				}
				if (!ok)
					goto done;
			}
			mStep = 502;
			mCommand.assign("TYPE I\r\n", 8);
			if (mode == kModeASCII)
				mCommand[5] = 'A';
			else if (mode == kModeEBCDIC)
				mCommand[5] = 'E';
			{
				cRZString command(mCommand);
				ok = SendCommand(command);
			}
			if (!ok)
				goto done;
			mStep = 507;
			{
				int replyClass;
				int replyCode;
				if (!WaitForReply(&replyClass, &replyCode) || replyClass != 2)
				{
					ok = false;
					goto done;
				}
			}
			mCurrentMode = mode;
		}

		mStep = 503;
		mListenSocket.GetLocalAddress(address);
		FormatString(mCommand, "PORT %d,%d,%d,%d,%d,%d\r\n", address.GetAddressByte(0), address.GetAddressByte(1),
			address.GetAddressByte(2), address.GetAddressByte(3), address.GetPortByte(0), address.GetPortByte(1));
		{
			cRZString command(mCommand);
			ok = SendCommand(command);
		}
		if (!ok)
			goto done;
		mStep = 507;
		{
			int replyClass;
			int replyCode;
			if (!WaitForReply(&replyClass, &replyCode) || replyClass != 2)
			{
				ok = false;
				goto done;
			}
		}

		mStep = 504;
		FormatString(mCommand, "STOR %s\r\n", mRemoteName.c_str());
		{
			cRZString command(mCommand);
			ok = SendCommand(command);
		}
		if (!ok)
			goto done;
		mStep = 507;
		{
			int replyClass;
			int replyCode;
			do
			{
				ok = ReadReply(&replyClass, &replyCode, &complete);
			} while (ok && !complete);
			if (!ok || replyClass != 1)
			{
				ok = false;
				goto done;
			}
		}

		mStep = 506;
		if (!mListenSocket.Accept(mDataSocket, complete) || !complete)
		{
			ok = false;
			goto done;
		}
		CloseListenSocket();
		RZCharStringToRZString(mLocalPath, path);
		file.SetPath(path);
		if (!file.Open(1, 2, 1))
		{
			CloseDataSocket();
			ok = false;
			goto done;
		}
		file.SeekToPosition(0);
		int sent = 0;
		int reported = 0;
		int length = file.Length();
		count = mBuffer.size();
		while (file.ReadWithCount(mBuffer.begin(), count) && count > 0)
		{
			SendData(mDataSocket, mBuffer.begin(), count);
			mBytesTransferred += count;
			sent += count;
			count = mBuffer.size();
			if (mListener && sent >= reported + 0x4000)
			{
				reported = sent / 0x4000 * 0x4000;
				Notify(0x5738692d, 0, this, reported, 0, length, 0);
			}
		}
		CloseDataSocket();
		mStep = 507;
		{
			int replyClass;
			int replyCode;
			ok = WaitForReply(&replyClass, &replyCode);
			if (!ok || replyClass != 2)
				ok = false;
		}
	}
done:

	mThreadRunning = false;
	mState = kStateReady;
	mOperation = 100;
	mStep = 500;
	if (mListenSocket.IsOpen())
		mListenSocket.Close();
	if (mDataSocket.IsOpen())
		mDataSocket.Close();
	Notify(0x5738692c, 0, this, 0, 0, ok ? 1 : 0, 0);
	return ok;
}
#pragma code_seg(".text$00814560")
bool cFTPConnection::GetFile(const cRZString *remotePath, const cRZString *localPath)
{
	cRZFile file;
	cRZINetSocketAddress address(0, 0);
	cRZString path;

	if (mState != kStateReady)
	{
		mThreadRunning = false;
		return false;
	}
	if (mThreaded && !mThreadRunning && mListener)
	{
		mThreadRunning = true;
		mState = kStateBusy;
		mOperation = 104;
		mThreadPath = *remotePath;
		mThreadSecondPath = localPath;
		cRZThread thread;
		thread.Begin(GetFileThread, this);
		return true;
	}

	mState = kStateBusy;
	mOperation = 104;
	mStep = 501;
	mBytesTransferred = 0;
	mStartTime = time(0);
	mRemoteName = *remotePath;
	if (localPath)
	{
		cRZString name;
		mLocalPath = *localPath;
		GetFileName(name, *localPath);
		if (name.size() == 0)
		{
			GetFileName(name, mRemoteName);
			mLocalPath += name;
		}
	}
	else
		GetFileName(mLocalPath, *remotePath);

	bool complete;
	uint32_t count;
	bool ok = OpenControlConnection();
	if (ok)
		ok = ListenForData();
	if (ok)
	{
		int replyClass;
		int replyCode;
		if (mCurrentMode != mWantedMode)
		{
			int mode = mWantedMode;
			if (mode == kModeDefault)
				mode = kModeBinary;
			mStep = 502;
			mCommand = "TYPE I\r\n";
			if (mode == kModeASCII)
				mCommand[5] = 'A';
			else if (mode == kModeEBCDIC)
				mCommand[5] = 'E';
			{
				cRZString command(mCommand);
				ok = SendCommand(command);
			}
			if (ok)
			{
				mStep = 507;
				if (WaitForReply(&replyClass, &replyCode) && replyClass == 2)
					mCurrentMode = mode;
				else
					ok = false;
			}
		}
		if (ok)
		{
			mStep = 503;
			mListenSocket.GetLocalAddress(address);
			FormatString(mCommand, "PORT %d,%d,%d,%d,%d,%d\r\n", address.GetAddressByte(0), address.GetAddressByte(1),
				address.GetAddressByte(2), address.GetAddressByte(3), address.GetPortByte(0), address.GetPortByte(1));
			{
				cRZString command(mCommand);
				ok = SendCommand(command);
			}
			if (ok)
			{
				mStep = 507;
				if (WaitForReply(&replyClass, &replyCode) && replyClass == 2)
				{
					mStep = 504;
					FormatString(mCommand, "RETR %s\r\n", mRemoteName.c_str());
					{
						cRZString command(mCommand);
						ok = SendCommand(command);
					}
					if (ok)
					{
						mStep = 507;
						do
						{
							ok = ReadReply(&replyClass, &replyCode, &complete);
						} while (ok && !complete);
						if (ok && replyClass == 1)
						{
							mStep = 507;
							ok = mListenSocket.Accept(mDataSocket, complete);
							if (ok && complete)
							{
								CloseListenSocket();
								RZCharStringToRZString(mLocalPath, path);
								file.SetPath(path);
								if (!file.Open(2, 3, 1))
								{
									CloseDataSocket();
									ok = false;
								}
								else
								{
									file.SeekToPosition(0);
									file.SetLength(0);
									int received = 0;
									int reported = 0;
									count = mBuffer.size();
									while (mDataSocket.WaitForData(mTimeout))
									{
										if (!mDataSocket.Receive(mBuffer.begin(), count) || count == 0)
											break;
										ok = file.Write(mBuffer.begin(), count);
										if (!ok)
											break;
										mBytesTransferred += count;
										received += count;
										count = mBuffer.size();
										if (mListener && received >= reported + 0x4000)
										{
											reported = received / 0x4000 * 0x4000;
											Notify(0x5738692f, 0, this, reported, 0, 0, 0);
										}
									}
									file.Close();
									if (ok)
									{
										CloseDataSocket();
										mStep = 507;
										ok = WaitForReply(&replyClass, &replyCode);
										if (!ok || replyClass != 2)
											ok = false;
									}
								}
							}
							else
								ok = false;
						}
						else
							ok = false;
					}
				}
				else
					ok = false;
			}
		}
	}

	mThreadRunning = false;
	mState = kStateReady;
	mOperation = 100;
	mStep = 500;
	if (mListenSocket.IsOpen())
		mListenSocket.Close();
	if (mDataSocket.IsOpen())
		mDataSocket.Close();
	Notify(0x5738692e, 0, this, 0, 0, ok ? 1 : 0, 0);
	return ok;
}
#pragma code_seg()

#pragma code_seg(".text$008163D0")
bool cFTPConnection::GetDirectoryListing(const cRZString *path, TokenList *list)
{
	cRZFile file;
	cRZINetSocketAddress address(0, 0);
	TokenList localList;

	if (mState != 2)
	{
		mThreadRunning = false;
		return false;
	}
	if (mThreaded && !mThreadRunning && mListener)
	{
		mThreadRunning = true;
		mState = 4;
		mOperation = 0x6f;
		mThreadPath = *path;
		mThreadList = list;
		cRZThread thread;
		thread.Begin(GetFileThread, this);
		return true;
	}

	mState = 4;
	mOperation = 0x6f;
	mStep = 501;
	mBytesTransferred = 0;
	TokenList *entries = list ? list : &localList;
	mStartTime = time(0);
	mRemoteName = *path;
	char lastChar = mRemoteName[mRemoteName.size() - 1];
	if (lastChar == '\\' || lastChar == '/')
		mRemoteName.erase(mRemoteName.size() - 1, 1);

	int replyClass;
	int replyCode;
	bool ok = OpenControlConnection();
	if (ok)
		ok = ListenForData();
	if (ok)
	{
		if (mCurrentMode != kModeASCII)
		{
			mStep = 502;
			mCommand = "TYPE A\r\n";
			{
				cRZString command(mCommand);
				ok = SendCommand(command);
			}
			if (ok)
			{
				mStep = 507;
				if (WaitForReply(&replyClass, &replyCode) && replyClass == 2)
					mCurrentMode = kModeASCII;
				else
					ok = false;
			}
		}
		if (ok)
		{
			mStep = 503;
			mListenSocket.GetLocalAddress(address);
			FormatString(mCommand, "PORT %d,%d,%d,%d,%d,%d\r\n", address.GetAddressByte(0), address.GetAddressByte(1),
				address.GetAddressByte(2), address.GetAddressByte(3), address.GetPortByte(0), address.GetPortByte(1));
			{
				cRZString command(mCommand);
				ok = SendCommand(command);
			}
			if (ok)
			{
				mStep = 507;
				if (WaitForReply(&replyClass, &replyCode) && replyClass == 2)
				{
					mStep = 504;
					FormatString(mCommand, "LIST %s\r\n", mRemoteName.c_str());
					{
						cRZString command(mCommand);
						ok = SendCommand(command);
					}
					if (ok)
					{
						bool done;
						mStep = 507;
						do
						{
							ok = ReadReply(&replyClass, &replyCode, &done);
						} while (ok && !done);
						if (ok && replyClass == 1)
						{
							mStep = 507;
							if (mListenSocket.Accept(mDataSocket, done) && done)
							{
								CloseListenSocket();
								uint32_t length = mBuffer.size();
								while (mDataSocket.WaitForData(mTimeout))
								{
									if (!mDataSocket.Receive(mBuffer.begin() + mBytesTransferred, length) || length == 0)
										break;
									mBytesTransferred += length;
									if (mBytesTransferred == mBuffer.size())
									{
										length = 0x100;
										mBuffer.resize(mBytesTransferred + length);
									}
								}
								mBuffer.resize(mBytesTransferred);
								CloseDataSocket();
								mStep = 507;
								if (WaitForReply(&replyClass, &replyCode) && replyClass == 2)
								{
									cRZString text(mBuffer);
									ok = ParseDirectory(text, *entries);
								}
								else
									ok = false;
							}
							else
								ok = false;
						}
						else
							ok = false;
					}
				}
				else
					ok = false;
			}
		}
	}

	mThreadRunning = false;
	mState = 2;
	mOperation = 100;
	mStep = 500;
	if (mListenSocket.IsOpen())
		mListenSocket.Close();
	if (mDataSocket.IsOpen())
		mDataSocket.Close();
	Notify(0x57386930, 0, this, 0, entries, ok ? 1 : 0, 0);
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1719_00814F60_MU.cpp
// merge-vas: 00812B10 00813E90 00814560 008163D0
