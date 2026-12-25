#include <vector>
struct G180_E_0079A510 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int GetId(); };
struct G180_S_0079A510
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void Set(int a, int b);
	virtual void v6();
	virtual void Stop();
	virtual bool IsPlaying();
	virtual void Reg(void *cb, void *ctx);
};
void __cdecl G180_Cb_0079A0B0();   // 0x0079A0B0
struct G180_W_0079A510
{
	char pad0[0xdc];
	std::vector<G180_E_0079A510 *> mEntries;
	char pad1[0x110 - 0xe8];
	G180_S_0079A510 mPlayer;
	char pad2[0x138 - 0x110 - sizeof(G180_S_0079A510)];
	int mData;
	int mIndex;
	bool SelectEntry(int id, int data, int flags);
};
#pragma code_seg(".text$0079A510")
bool G180_W_0079A510::SelectEntry(int id, int data, int flags)
{
	int index = 0;
	if (id == -1)
	{
		if (mPlayer.IsPlaying())
			mPlayer.Stop();
		mIndex = index;
		mData = data;
	}
	else
	{
		for (std::vector<G180_E_0079A510 *>::iterator it = mEntries.begin(), end = mEntries.end(); it != end; ++it, ++index)
		{
			if ((*it)->GetId() == id)
			{
				if (mPlayer.IsPlaying())
					mPlayer.Stop();
				mIndex = index;
				mData = data;
				mPlayer.Reg((void *)G180_Cb_0079A0B0, this);
				mPlayer.Set(flags, 0);
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
