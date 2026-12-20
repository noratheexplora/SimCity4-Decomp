// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles: sample-rate converting stream reader (names inferred). Pulls samples from a source
// stage, keeps the last four input samples as resampler history, then resamples.
struct MssSource {
	int (__cdecl *read)(MssSource *self, int count, int *scratch, int *dst, int flag);
};
typedef void (__cdecl *MssResampleFn)(int count, int *src, int *dst, int *pos, unsigned *frac,
	int step, unsigned rate);
struct MssRateReader {                 // TODO(layout)
	char pad_0x0[8];
	MssSource *source;                 // 0x08
	char pad_0xc[0xe];
	unsigned char sourceFlag;          // 0x1a
	char pad_0x1b;
	union {                            // 0x1c: 16.16 rate
		int rate;
		struct { unsigned short rateFrac; unsigned short rateInt; };
	};
	union {                            // 0x20: 16.16 position
		int pos;
		struct { unsigned short posFrac; unsigned short posInt; };
	};
	MssResampleFn resample;            // 0x24
	short started;                     // 0x28
	short lead;                        // 0x2a
	int history[4];                    // 0x2c
};

#pragma code_seg(".text$00873580")
int __cdecl MssRateRead(MssRateReader *rd, int n, int *buf, int *out)
{
	int result = n;
	if (rd->rate == 0x10000) {
		int count = n;
		if (rd->started == 0) {
			count = n - rd->lead + 4;
		} else {
			for (int i = 0; i < 4 - rd->lead; i++)
				*out++ = rd->history[rd->lead + i];
		}
		if (rd->source)
			result = rd->source->read(rd->source, count, buf, out, rd->sourceFlag);
		if (result <= 0) {
			if (rd->started == 0)
				rd->started = 1;
			rd->history[0] = 0;
			rd->history[1] = 0;
			rd->history[2] = 0;
			rd->history[3] = 0;
			return result;
		}
		int *last;
		if (rd->started == 0) {
			rd->started = 1;
			last = out + (n - rd->lead);
		} else {
			last = out + n - 4;
		}
		rd->history[0] = last[0];
		rd->history[1] = last[1];
		rd->history[2] = last[2];
		rd->history[3] = last[3];
		return n;
	}

	int count = (unsigned)(rd->rate * n + rd->pos) >> 16;
	if (rd->started == 0) {
		count += 4 - rd->lead;
		for (int i = 0; i < rd->lead; i++)
			*buf++ = 0;
	} else {
		buf[0] = rd->history[0];
		buf[1] = rd->history[1];
		buf[2] = rd->history[2];
		buf[3] = rd->history[3];
		buf += 4;
	}
	if (count > 0 && rd->source) {
		int got = rd->source->read(rd->source, count, out, buf, rd->sourceFlag);
		if (got <= 0) {
			if (rd->started == 0)
				rd->started = 1;
			rd->history[0] = 0;
			rd->history[1] = 0;
			rd->history[2] = 0;
			rd->history[3] = 0;
			return got;
		}
	}
	if (rd->started != 0)
		buf += rd->lead - 4;
	else
		rd->started = 1;
	unsigned frac = (unsigned)rd->pos << 16;
	int whole = 0;
	rd->resample(n, buf, out, &whole, &frac, rd->rateInt, (unsigned)rd->rate << 16);
	rd->pos = (whole << 16) | (frac >> 16);
	int *last = buf + (rd->posInt - rd->lead);
	rd->history[0] = last[0];
	rd->history[1] = last[1];
	rd->history[2] = last[2];
	rd->history[3] = last[3];
	rd->posInt = 0;
	return n;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00873580
