// Replaces the merged draft dec/sub12221223_00814CC0_nm.cpp (from PR 87) with a version on the real string classes.
// cGZFTPClient: asks the server for the current directory ("PWD") and reads it from the quoted part of the
// reply (names inferred).
#define GZ_UNKNOWN_NOVTABLE 1
#include <string>
#include "gzcom.h"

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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy 0x00408B90
	virtual ~cRZString() {}                                                // out-of-line copy 0x00414250
	cRZString &operator=(const cRZString &src);                            // 0x00424380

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

	uint32_t refCount;
};
void RZCharStringToRZString(const std::string &src, cRZString &dst);   // 0x0090FBE5
int RZGetCurrentTime(int *time);                                       // 0x009EFB59, TODO(layout): name

class cRZThread
{
public:
	cRZThread();                                              // 0x009207A4
	virtual uint32_t Release();
	virtual uint32_t Begin(void (*function)(void *), void *arg);   // 0x009208CB
	virtual ~cRZThread();                                     // 0x00920811
private:
	void *data;
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V16 V4 V4 V4 V4
class cRZTCPSocket   // TODO(layout): 0x128 bytes at most, only the slot used here
{
public:
	V16 V16 V16 V16 V2 V1
	virtual bool Write(const char *data, uint32_t *size, uint32_t flags);   // +0x10c
private:
	char pad_0x04[0x124];
};

class cGZFTPClient
{
public:
	bool GetCurrentDirectory(cRZString *directory);
private:
	static void GetCurrentDirectoryThread(void *client);      // 0x00816990
	bool SendCommand(const cRZString &command);               // 0x00812290
	bool ReadReply(int *kind, int *replyCode);                     // 0x00813D30
	void Notify(uint32_t type, uint32_t data1, void *source, uint32_t data3, cRZString *text, uint32_t result, uint32_t data6);   // 0x008120E0

	char pad_0x000[0x1c];
	int mStartTime;                  // +0x01c
	char pad_0x020[8];
	void *mListener;                 // +0x028
	char pad_0x02c[0x90 - 0x2c];
	cRZTCPSocket mSocket;            // +0x090
	int mState;                      // +0x1b8
	int mOperation;                  // +0x1bc
	int pad_0x1c0;
	int mStatus;                     // +0x1c4
	std::string mCommand;            // +0x1c8
	char pad_0x1d4[0x1f8 - 0x1d4];
	std::string mReply;              // +0x1f8
	char pad_0x204[0xa08 - 0x204];
	std::string mDirectory;          // +0xa08
	bool mUseThread;                 // +0xa14
	bool mBusy;                      // +0xa15
	char pad_0xa16[0xa40 - 0xa16];
	cRZString *mResult;              // +0xa40
};

#pragma code_seg(".text$00812290")
bool cGZFTPClient::SendCommand(const cRZString &command)
{
	if (mState == 0)
		return false;
	for (uint32_t sent = 0; sent < command.size(); )
	{
		uint32_t size = command.size();
		if (!mSocket.Write(command.data(), &size, 0))
			return false;
		sent += size;
	}
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$00814CC0")
bool cGZFTPClient::GetCurrentDirectory(cRZString *directory)
{
	if (mState != 2)
	{
		mBusy = false;
		return false;
	}
	if (mUseThread && !mBusy && mListener)
	{
		mBusy = true;
		mState = 4;
		mOperation = 0x6c;
		mResult = directory;
		cRZThread thread;
		thread.Begin(GetCurrentDirectoryThread, this);
		return true;
	}
	mState = 4;
	mOperation = 0x6c;
	mStatus = 0x1f8;
	mStartTime = RZGetCurrentTime(0);
	mCommand = "PWD\r\n";
	bool result = SendCommand(mCommand);
	if (result)
	{
		mStatus = 0x1fb;
		int kind, replyCode;
		result = ReadReply(&kind, &replyCode);
		if (result && kind == 2)
		{
			unsigned int first = mReply.find('"', 0);
			if (first < mReply.size() - 2)
			{
				unsigned int second = mReply.find('"', first + 1);
				mReply.assign(mReply.data() + first + 1, second - first - 1);
				mDirectory = mReply;
				if (directory)
					*directory = mReply;
			}
			else
				result = false;
		}
		else
			result = false;
	}
	mBusy = false;
	mState = 2;
	mOperation = 0x64;
	mStatus = 0x1f4;
	if (!result)
		mReply.erase();
	if (mListener)
	{
		cRZString text;
		RZCharStringToRZString(mReply, text);
		Notify(0x57386931, 0, this, 0, &text, result ? 1 : 0, 0);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1523_00812290_MU.cpp
// merge-vas: 00814CC0
