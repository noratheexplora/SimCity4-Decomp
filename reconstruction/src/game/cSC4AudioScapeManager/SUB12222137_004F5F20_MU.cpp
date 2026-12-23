#include <list>

struct cFixedPool_004F5F20 { void Free(void *block); };            // 0x4F5670
extern cFixedPool_004F5F20 DAT_00b098a8_004F5F20;

struct cAudioScape_004F5F20
{
	char pad_0x00[0x18];
	int mPlayingCount;                 // +0x18
	char pad_0x1c[8];
	std::list<int> mVoices;            // +0x24
	std::list<char *> mNames;          // +0x28
	bool ClearNames();                 // 0x4F5B80
	bool StopVoices();                 // 0x4F5BF0
	void operator delete(void *block) { DAT_00b098a8_004F5F20.Free(block); }
};
class cSC4AudioScapeManager_004F5F20
{
public:
	char pad_0x00[0x1c];
	std::list<cAudioScape_004F5F20 *> mScapes;  // +0x1c
	int mScapeCount;                   // +0x20
	unsigned char mFlags;              // +0x24
	char pad_0x25[0x30 - 0x25];
	int mCurrentScape;                 // +0x30
	bool PurgeScapes();
};
#pragma code_seg(".text$004F5F20")
bool cSC4AudioScapeManager_004F5F20::PurgeScapes()
{
	std::list<cAudioScape_004F5F20 *>::iterator it = mScapes.begin();
	std::list<cAudioScape_004F5F20 *>::iterator last = mScapes.end();
	while (it != last)
	{
		cAudioScape_004F5F20 *scape = *it;
		if (mFlags & 0x10)
		{
			if (scape->mPlayingCount == 0)
			{
				scape->ClearNames();
				delete scape;
				--mScapeCount;
				it = mScapes.erase(it);
			}
			else
			{
				scape->StopVoices();
				++it;
			}
		}
		else
		{
			scape->StopVoices();
			scape->ClearNames();
			delete scape;
			--mScapeCount;
			it = mScapes.erase(it);
		}
	}
	mCurrentScape = 0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
