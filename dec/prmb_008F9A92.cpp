// flags: o1
// NM 008F6C47 cX::OnEvent: orig 143 B, ours 135 B, 25 diff hunks; original keeps key ptr and value in frame slots [ebp-8]/[ebp-4], this in edi
typedef unsigned int u32;

struct cLockD11 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct sRectD11 { int a, b, c, d; };
struct sNodeData { char pad[0x3c]; int key; char pad2[8]; void *value; };
struct sNode { sNode *next; int pad; sNodeData data; };

struct cEvtSrc
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual sRectD11 *GetRect();     // +0x3C
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual int *GetKey();           // +0x50
};

class cX
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void Forward(void *value, sNodeData *entry, sRectD11 *rc);   // +0x40
	char pad[0x30 - 4];
	cLockD11 lock;   // 0x30
	char pad2[0x40 - 0x34];
	sNode *ring;     // 0x40
	bool OnEvent(cEvtSrc *src);   // 0x008F6C47
};

#pragma code_seg(".text$008F6C47")
bool cX::OnEvent(cEvtSrc *src)
{
	int *key = src->GetKey();
	void *value = 0;
	if (key)
	{
		sNodeData *entry;
		lock.Lock();
		sNode *head = ring;
		for (sNode *n = head->next; n != head; n = n->next)
		{
			entry = &n->data;
			if (entry->key == *key)
			{
				value = entry->value;
				break;
			}
		}
		lock.Unlock();
		if (value)
		{
			sRectD11 *r = src->GetRect();
			if (r)
			{
				sRectD11 tmp = *r;
				Forward(value, entry, &tmp);
			}
		}
	}
	return true;
}
#pragma code_seg()

// NM 008F9A92 cCache::NextExpiry: orig 202 B, ours 193 B, 25 diff hunks; scan of 0x94-byte entries; loop shapes differ
struct sStrRange { char *b, *e; };
struct sEntry94 { char pad[0x30]; sStrRange name; char pad2[0x1c - 8]; unsigned expiry; char pad3[0x94 - 0x30 - 0x1c - 4]; };
extern "C" long __cdecl time_(long *);   // 0x009EFB59 (__time32)
unsigned Fn4427F0(const char *p, int zero, unsigned n);   // 0x004427F0

class cCache
{
public:
	char pad[0x1c];
	sEntry94 *begin;   // 0x1C
	sEntry94 *end;     // 0x20
	unsigned Fn8F9A07();                                      // 0x008F9A07
	char NextExpiry(unsigned limit, const sStrRange *s);   // 0x008F9A92
};

#pragma code_seg(".text$008F9A92")
char cCache::NextExpiry(unsigned limit, const sStrRange *s)
{
    unsigned now = (unsigned)time_(0);
    unsigned base = Fn8F9A07();
    if (base < limit && begin != end)
    {
        unsigned n = limit - base;
        unsigned cnt = end - begin;
        if (n > cnt)
        {
            n = (unsigned)(end - begin);
        }
        if (base < n)
        {
            do
            {
                limit = (unsigned)-1;
                unsigned k = end - begin;
                if (k > 0)
                {
                    sEntry94 *p;
                    sEntry94 * c_69 = *(sEntry94 * volatile*)&begin;
                    p = c_69;
                    do
                    {
                        unsigned len;
                        if (s && (len = s->e - s->b) != 0 && Fn4427F0(p->name.b, 0, p->name.e - p->name.b) < len)
                        {
                        }
                        else
                        {
                            unsigned t = p->expiry;
                            if (t == 2)
                            {
                                t = now;
                            }
                            if (t < limit)
                            {
                                limit = t;
                            }
                        }
                        p++;
                    }
                    while (!(!--k));
                }
            }
            while (limit != (unsigned)-1);
        }
    }
    return base;
}

#pragma code_seg()
#pragma code_seg()
