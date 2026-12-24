// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <stdarg.h>
#include <stdio.h>
#include <time.h>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// a copy of cIGZString.h (shared with GM1719_00814F60_MU.cpp, where 0x00812AA0 is a static helper)
class cIGZString : public cIGZUnknown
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
// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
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
#include <list>

struct Token
{
	cRZString name;
	int value;
};
typedef std::list<Token> TokenList;

class cRZFile
{
public:
	cRZFile();              // 0x918B96
	virtual ~cRZFile();     // 0x918C70

private:
	char pad_0x04[0x7c];
};
class cRZThread
{
public:
	cRZThread();            // 0x9207A4
	virtual ~cRZThread();   // 0x920811
	virtual unsigned int Begin(unsigned int (__stdcall *function)(void *), void *argument);   // 0x9208CB

private:
	void *mHandle;
};
class cRZINetSocketAddress
{
public:
	cRZINetSocketAddress(unsigned short port, unsigned int address);   // 0x81E7D0
	unsigned char GetAddressByte(int index);                           // 0x81E740
	unsigned char GetPortByte(int index);                              // 0x81E770

private:
	unsigned short mFamily;
	unsigned short mPort;
	unsigned int mAddress;
	char mZero[8];
};

#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cRZINetSocket
{
public:
	SLOT(0)
	virtual bool IsOpen();                                        // +0x04
	SLOT(8)
	virtual void Close();                                         // +0x0c
	SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void GetLocalAddress(cRZINetSocketAddress *address);  // +0x2c
	SLOT4(3) SLOT4(4) SLOT4(5) SLOT(60) SLOT(64)
	virtual bool WaitForData(int timeout);                        // +0x68
	SLOT(6c) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f)
	virtual bool Accept(cRZINetSocket *connection, bool *accepted);   // +0x100
	virtual bool Receive(char *buffer, unsigned int *length);     // +0x104
	SLOT(108)
	virtual bool Send(const char *data, unsigned int *length, int flags);   // +0x10c

private:
	char pad_0x04[0x5c];
};

unsigned int __stdcall RunFTPOperation(void *client);   // 0x816990
class cRZFTPClient
{
public:
	bool GetDirectoryListing(const cRZString *path, TokenList *list);

private:
	bool OpenDataPort();                                              // 0x811E70
	void ResetIdleTime();                                             // 0x811F00
	bool OpenConnection();                                            // 0x811F30
	void CloseDataConnection();                                       // 0x811F90
	void Notify(unsigned int type, int value, cRZFTPClient *client, int data2, unsigned int data, int succeeded, int data4);   // 0x8120E0
	bool SendCommand(const cRZString &command);                       // 0x812290
	bool ParseReplyLine(int *replyClass, int *replyCode, bool *last); // 0x812BA0
	bool ReadReply(int *replyClass, int *replyCode);                  // 0x813D30
	bool ParseDirectory(const cRZString &text, TokenList &list);      // 0x816230

	char pad_0x000[0x14];
	int mTransferType;            // +0x014: 0xc9 is ASCII
	char pad_0x018[4];
	time_t mStartTime;            // +0x01c
	int mTimeout;                 // +0x020
	unsigned int mBytesReceived;  // +0x024
	void *mHandler;               // +0x028
	char pad_0x02c[0x90 - 0x2c];
	cRZINetSocket mControlSocket; // +0x090
	cRZINetSocket mListenSocket;  // +0x0f0
	cRZINetSocket mDataSocket;    // +0x150
	char pad_0x1b0[8];
	int mStatus;                  // +0x1b8: 2 is idle, 4 is busy
	int mOperation;               // +0x1bc
	char pad_0x1c0[4];
	int mStep;                    // +0x1c4
	std::string mCommand;         // +0x1c8
	std::string field_0x1d4;
	std::string mPath;            // +0x1e0
	std::string mBuffer;          // +0x1ec
	char pad_0x1f8[0xa14 - 0x1f8];
	bool mAsynchronous;           // +0xa14
	bool mOperationPending;       // +0xa15
	cRZString mPathArgument;      // +0xa18
	cRZString field_0xa2c;
	int field_0xa40;
	TokenList *mListArgument;     // +0xa44
};

// Already matched in the target file; its string argument arrives in edi, so it has to stand next to its callers.
#pragma code_seg(".text$00812AA0")
static int FormatString(std::string &text, const char *format, ...)
{
	char buffer[1024];
	va_list arguments;
	va_start(arguments, format);
	int length = _vsnprintf(buffer, sizeof(buffer), format, arguments);
	if (length >= 0 && static_cast<unsigned int>(length) < sizeof(buffer))
		text.assign(buffer, length);
	else
		text.clear();
	return length;
}
#pragma code_seg()

// Visible body: the original's listing command strings are destroyed without storing their vtable first, which
// cl only does when it has seen that the callee does not keep the string's address. Inline, because 0x00812290 itself
// is integrated in another file (GM1523_00812290_MU.cpp) and only one file can be merged into.
inline bool cRZFTPClient::SendCommand(const cRZString &command)
{
	if (mStatus == 0)
		return false;
	for (unsigned int sent = 0; sent < command.size(); )
	{
		unsigned int length = command.size();
		if (!mControlSocket.Send(command.begin(), &length, 0))
			return false;
		sent += length;
	}
	return true;
}

#pragma code_seg(".text$008163D0")
bool cRZFTPClient::GetDirectoryListing(const cRZString *path, TokenList *list)
{
	cRZFile file;
	cRZINetSocketAddress address(0, 0);
	TokenList localList;

	if (mStatus != 2)
	{
		mOperationPending = false;
		return false;
	}
	if (mAsynchronous && !mOperationPending && mHandler)
	{
		mOperationPending = true;
		mStatus = 4;
		mOperation = 0x6f;
		mPathArgument = *path;
		mListArgument = list;
		cRZThread thread;
		thread.Begin(RunFTPOperation, this);
		return true;
	}

	mStatus = 4;
	mOperation = 0x6f;
	mStep = 501;
	mBytesReceived = 0;
	TokenList *entries = list ? list : &localList;
	mStartTime = time(0);
	mPath = *path;
	char lastChar = mPath[mPath.size() - 1];
	if (lastChar == '\\' || lastChar == '/')
		mPath.erase(mPath.size() - 1, 1);

	int replyClass;
	int replyCode;
	bool ok = OpenDataPort();
	if (ok)
		ok = OpenConnection();
	if (ok)
	{
		if (mTransferType != 0xc9)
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
				if (ReadReply(&replyClass, &replyCode) && replyClass == 2)
					mTransferType = 0xc9;
				else
					ok = false;
			}
		}
		if (ok)
		{
			mStep = 503;
			mListenSocket.GetLocalAddress(&address);
			FormatString(mCommand, "PORT %d,%d,%d,%d,%d,%d\r\n", address.GetAddressByte(0), address.GetAddressByte(1),
				address.GetAddressByte(2), address.GetAddressByte(3), address.GetPortByte(0), address.GetPortByte(1));
			{
				cRZString command(mCommand);
				ok = SendCommand(command);
			}
			if (ok)
			{
				mStep = 507;
				if (ReadReply(&replyClass, &replyCode) && replyClass == 2)
				{
					mStep = 504;
					FormatString(mCommand, "LIST %s\r\n", mPath.c_str());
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
							ok = ParseReplyLine(&replyClass, &replyCode, &done);
						} while (ok && !done);
						if (ok && replyClass == 1)
						{
							mStep = 507;
							if (mListenSocket.Accept(&mDataSocket, &done) && done)
							{
								ResetIdleTime();
								unsigned int length = mBuffer.size();
								while (mDataSocket.WaitForData(mTimeout))
								{
									if (!mDataSocket.Receive(mBuffer.begin() + mBytesReceived, &length) || length == 0)
										break;
									mBytesReceived += length;
									if (mBytesReceived == mBuffer.size())
									{
										length = 0x100;
										mBuffer.resize(mBytesReceived + length);
									}
								}
								mBuffer.resize(mBytesReceived);
								CloseDataConnection();
								mStep = 507;
								if (ReadReply(&replyClass, &replyCode) && replyClass == 2)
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

	mOperationPending = false;
	mStatus = 2;
	mOperation = 100;
	mStep = 500;
	if (mListenSocket.IsOpen())
		mListenSocket.Close();
	if (mDataSocket.IsOpen())
		mDataSocket.Close();
	Notify(0x57386930, 0, this, 0, reinterpret_cast<unsigned int>(entries), ok ? 1 : 0, 0);
	return ok;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1719_00814F60_MU.cpp
// merge-vas: 008163D0
