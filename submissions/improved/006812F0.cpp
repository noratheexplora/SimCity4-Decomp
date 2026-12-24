// ParseFiles of the parser that owns DoParseFile (0x680EA0). cParseError is named by its type descriptor
// at 0xB0A548; the other class, member and method names are inferred from what the calls do.
#include <vector>
#define GZ_UNKNOWN_NOVTABLE   // the root interface has no vtable stores in this object (see gzcom.h)
#include "models/RZString.h"

class cRZTimer
{
public:
	void Restart();
	void GetElapsedTime(float *seconds);
	void Reset();
	uint32_t mData[6];
};

namespace nSCRes
{

	// (only the slots used here; names after what the calls do)
	class cIParseTarget
	{
	public:
		virtual void vfn_0x00() = 0;
		virtual void vfn_0x04() = 0;
		virtual void Begin() = 0;
		virtual void Commit() = 0;
		virtual void End() = 0;
		virtual void vfn_0x14() = 0;
		virtual void vfn_0x18() = 0;
		virtual void vfn_0x1C() = 0;
		virtual void vfn_0x20() = 0;
		virtual void vfn_0x24() = 0;
		virtual void vfn_0x28() = 0;
		virtual bool IsReady() = 0;
	};

	class cParseError
	{
	public:
		virtual const char *GetMessage() const;
		int mCode;
	};

	struct cParseFile
	{
		cRZString mDirectory;
		cRZString mFileName;
		bool mRequired;
	};

	class cFileParser
	{
	public:
		virtual bool ParseFiles(int first, int count);
		int DoParseFile(const char *fileName, const char *directory);

		uint32_t pad_0x04[3];
		cIParseTarget *mTarget;
		std::vector<cParseFile> mFiles;
		cRZString mMessage;
		bool mStopped;
		uint32_t pad_0x38[4];
		cRZTimer mTimer;
	};
}

#pragma code_seg(".text$006812F0")
bool nSCRes::cFileParser::ParseFiles(int first, int count)
{
	bool failed = false;
	if (mTarget && mTarget->IsReady())
	{
		int lineCount = 0;
		mStopped = false;
		mTarget->Begin();
		for (int i = 0; i < count; ++i)
		{
			bool ok = true;
			mTimer.Restart();
			const cParseFile &file = mFiles[first + i];
			try
			{
				int lines = DoParseFile(file.mFileName.ToChar(), file.mDirectory.ToChar());
				float seconds;
				mTimer.GetElapsedTime(&seconds);
				lineCount += lines;
			}
			catch (const cParseError &error)
			{
				if (file.mRequired || error.mCode != 2)
				{
					mMessage = error.GetMessage();
					if (file.mRequired)
						ok = false;
				}
			}
			failed = failed || !ok;
			mTimer.Reset();
		}
		if (!failed)
		{
			mTarget->Commit();
			mMessage.Sprintf("Successfully parsed %d lines", lineCount);
		}
		mTarget->End();
	}
	else
	{
		mMessage = "Not ready to parse";
	}
	return !failed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006812F0
