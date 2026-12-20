// Miles Sound System: start the notes of a patch (Mac name SNDBANKI_playpatch).
// Names inferred.
struct MssVoice                      // 0x80-byte voice entry (see 0x008708D0)
{
	int f0;
	char pad_0x4[0x22 - 4];
	unsigned char group;             // +0x22
	unsigned char exclusive;         // +0x23
	char pad_0x24[0x80 - 0x24];
};
struct MssRegion                     // TODO(layout) region info filled by 0x0086DC50
{
	short pitch;                     // +0x00
	short pad_0x2[3];
	char keyLow;                     // +0x08
	char keyHigh;                    // +0x09
	char velLow;                     // +0x0A
	char velHigh;                    // +0x0B
	char pad_0xc[0xa0 - 0xc];
};
extern MssVoice *DAT_00b50ae4;
unsigned FUN_008708d0_008708D0();
int MssNextRegion(int *cursor, MssRegion *region);                  // 0x0086DC50
int MssRandScaled(int range);                                       // 0x00873C10
int MssStartRegion(int p3, int p4, int bank, char *pat, MssRegion *region,
	int vel, int key, int pitch);                                    // 0x00870930
void MssRegionDone(MssRegion *region, int n);                       // 0x0086B2D0
int MssCheck_00872EE0(int id);                                      // 0x00873C50
extern "C" void FUN_00867cd0(int id);
int FUN_0086c810_0086C810(unsigned id);

#pragma code_seg(".text$00870CA0")
int MssStartNote(int bank, int b, int p3, int p4, char *pat)
{
	int count = 0;
	MssVoice *voice = 0;
	int seen = 0;
	int pitch = 0;
	int ret = -9;
	int ids[12];
	MssRegion region;
	if (b == 0)
		return -8;
	if (bank == 0)
		bank = b;
	b += 4;
	int vel = pat[2];
	int key = pat[3];
	unsigned group = FUN_008708d0_008708D0();
	int more;
	do
	{
		more = MssNextRegion(&b, &region);
		if (!seen)
		{
			if (region.pitch != 0)
				pitch = MssRandScaled(region.pitch);
			seen = 1;
		}
		if (key >= region.keyLow && key <= region.keyHigh &&
			vel >= region.velLow && vel <= region.velHigh)
		{
			ret = MssStartRegion(p3, p4, bank, pat, &region, vel, key, pitch);
			if (ret < 0)
				goto fail;
			ids[count++] = ret;
			MssRegionDone(&region, 1);
		}
	} while (more);
	int i;
	{
		int n = count;
		count = 0;
		for (i = 0; i < n; i++)
		{
			int id = ids[i];
			if (MssCheck_00872EE0(id) == 0)
				ids[count++] = id;
		}
		if (count == 0)
		{
fail:
			for (i = 0; i < count; i++)
				FUN_00867cd0(ids[i]);
			return ret;
		}
		{
			if (count == 1)
			{
				int slot = FUN_0086c810_0086C810(ids[0]);
				if (slot >= 0)
				{
					MssVoice *v = &DAT_00b50ae4[slot];
					v->group = 0;
					v->exclusive = 0;
				}
				return ret;
			}
			for (i = 0; i < count; i++)
			{
				int slot = FUN_0086c810_0086C810(ids[i]);
				if (slot >= 0)
				{
					voice = &DAT_00b50ae4[slot];
					voice->group = (unsigned char)group;
					voice->exclusive = 0;
				}
			}
			voice->exclusive = 1;
			return ret;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00870CA0
