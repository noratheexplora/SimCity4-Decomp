// flags: vc6 /O2 /MT /Zl
// Miles Sound System (AIL): read proc of the looping block reader set up by
// MssRdBInit (0x00873280): decodes `count` samples into *dst, restarting the
// source at the loop start when it runs dry.  Names inferred.
struct MssQW { int lo, hi; };

class MssSrc {
public:
	int Start(int data, int bytes, int samples);   // 0x00872110
	int Run(int **out, int n);                     // 0x00872150
	MssQW GetPos();                                // 0x008722D0
	void SetPos(MssQW *p);                         // 0x00872300
};

// TODO(layout): fields named from their use here and in MssRdBInit
struct MssBlockReader {
	int proc, rel;
	char pad_0x8[0x1c - 8];
	MssSrc *src;          // +0x1c
	int data;             // +0x20
	int f24;
	int pos;              // +0x28 sample position
	int primed;           // +0x2c loop position saved
	int started;          // +0x30
	int loopStart;        // +0x34
	int loopEnd;          // +0x38
	MssQW loopPos;        // +0x3c
};

#pragma code_seg(".text$008730F0")
int __cdecl MssBlockRead(MssBlockReader *s, int count, int unused, int *buffer)
{
    int *dst = buffer;
    int n, rem, len;
    int scratch[29];
    int *sp;
    MssQW q;
    if (!s->started)
    {
        len = s->loopStart / 28 * 28;
        s->src->Start(s->data, len * 4, len);
        s->started = 1;
    }
    int total = 0;
    if (count)
    {
        do
        {
            n = s->src->Run(&dst, count);
            total += n;
            dst += n;
            s->pos += n;
            if (n < count)
            {
                count -= n;
                rem = s->loopStart % 28;
                s->pos = s->loopStart - rem;
                len = s->loopEnd - s->loopStart + rem + 1;
                s->src->Start(s->data + s->pos / 28 * 15, len * 4, len);
                if (!s->primed)
                {
                    s->loopPos = s->src->GetPos();
                    n = s->src->Run(&dst, count);
                    total += n;
                    s->primed = 1;
                    dst += n;
                    s->pos += n;
                }
                else
                {
                    q = s->loopPos;
                    s->src->SetPos(&q);
                    sp = scratch;
                    s->pos += s->src->Run(&sp, rem);
                    continue;
                }
            }
            count -= n;
        }
        while (count);
    }
    return total;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 008730F0
