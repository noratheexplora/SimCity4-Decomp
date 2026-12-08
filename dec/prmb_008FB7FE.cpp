// flags: o1
// NM 008FB7FE cScrollView::OnKey: orig 955 B, ours 972 B, 28 diff hunks; key switch decoded, END-key path has a tail-merged oddity, slot +0x244/+0x170 called through raw vcall
typedef unsigned int u32;
typedef unsigned char u8;

struct sStrD11
{
	void *vt;
	char *buf;
	char pad[0x0c];
	sStrD11();   // 0x00578390
	~sStrD11() { vt = (void *)0xa80810; if (buf) Free90CF63(buf); }
	static void Free90CF63(void *p);   // 0x0090CF63
};

struct sKeyMsg { u32 id; void *src; u32 key; u32 mods; u32 pad; };

struct cContent
{
	char pad[0x14];
	int width;    // 0x14
	int height;   // 0x18
};
struct cContentHost { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual cContent *Get(); };   // +0x30

struct cSink { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void SetText(sStrD11 *s);          // +0x3C
	virtual void v16();
	virtual void Do(sStrD11 *s, int n);        // +0x48
};

#define SLOT(n) virtual void s##n();
class cScrollView
{
public:
	virtual void v0();
	char padv[1];
	virtual bool HandleKeyMsg(void *recv, sKeyMsg *m);   // placeholder; real slot is +0x244
	char pad4[0xf0 - 4];
	int f0;          // 0xF0
	int pad1;
	int f8;          // 0xF8
	int l, t, r, b;  // 0xFC .. 0x108
	char pad2[0x148 - 0x10c];
	cContentHost *host;   // 0x148
	char pad3[0x180 - 0x14c];
	u32 flags;       // 0x180
	void F8FA776(int);   // 0x008FA776
	bool OnKey(int key, u32 mods);   // 0x008FB7FE
};

#pragma code_seg(".text$008FB7FE")
bool cScrollView::OnKey(int key, u32 mods)
{
    bool shift = (mods & 1) != 0;
    bool alt = (mods & 4) != 0;
    bool ctrl = (mods & 2) != 0;
    sKeyMsg m;
    m.id = 0xe4a85d8d;
    m.src = this;
    u32 c_13 = key;
    (m.key) = c_13;
    m.mods = mods;
    if (HandleKeyMsg(*(void **)((char *)this + 0x4c), &m))
    {
        return true;
    }
    if (host && host->Get())
    {
        cContent *c = host->Get();
        switch (c_13)
        {
            case 0x24:
            if (flags & 0x10)
            {
                if (t == 0 && l == 0)
                {
                    return true;
                }
                int h = b - t;
                int w = r - l;
                b = h;
                l = 0;
                r = w;
                t = 0;
                goto tail;
            }
            return true;
            case 0x23:
            if (flags & 0x10)
            {
                int ch = c->height;
                if (b == ch)
                {
                    return true;
                }
                b = ch;
                int h = b - t;
                t = ch - h;
                l = 0;
                if (t < 0)
                {
                    t = 0;
                    b = h;
                }
                r = h;
                goto tail;
            }
            return true;
            case 0x22:
            if (flags & 0x10)
            {
                if (b < c->height)
                {
                    int h = b - t;
                    t += 9 * (f8 - f0) / 10;
                    b = t + h;
                    if (b <= c->height)
                    {
                        goto tail;
                    }
                    t = c->height - h;
                    b = c->height;
                    goto tail;
                }
            }
            case 0x21:
            return true;
            if (flags & 0x10)
            {
                if (t > 0)
                {
                    int d = 9 * (f0 - f8) / 10;
                    int h = b - t;
                    t += d;
                    b = t + h;
                    if (t < 0)
                    {
                        b = h;
                        t = 0;
                    }
                    goto tail;
                }
            }
            return true;
            case 0x25:
            if (flags & 0x10)
            {
                if (l > 0)
                {
                    int w = r - l;
                    l += w / -25;
                    r = l + w;
                    if (r < 0)
                    {
                        l = 0;
                        r = w;
                    }
                    goto tail;
                }
            }
            return true;
            case 0x26:
            if ((flags & 0x10) && (t > 0))
            {
                int d = (f8 - f0) / -25;
                int h = b - t;
                t += d;
                b = t + h;
                goto tail;
                if (t < 0)
                {
                    b = h;
                    t = 0;
                }
            }
            return true;
            case 0x27:
            if (flags & 0x10)
            {
                if (r < c->width)
                {
                    int w = r - l;
                    l += w / 25;
                    r = l + w;
                    if (r > c->width)
                    {
                        l = c->width - w;
                        r = c->width;
                    }
                    goto tail;
                }
            }
            return true;
            case 0x28:
            if (flags & 0x10)
            {
                if (b < c->height)
                {
                    int h = b - t;
                    t += (f8 - f0) / 25;
                    b = t + h;
                    if (b > c->height)
                    {
                        t = c->height - h;
                        b = c->height;
                    }
                    goto tail;
                }
            }
            return true;
            case 0x52:
            if (ctrl && !shift && alt == 0)
            {
                sStrD11 s;
                cSink *sink = (cSink *)((char *)this + 0xd8);
                sink->SetText(&s);
                sStrD11 * a_196 = &s;
                sink->Do(a_196, 1);
            }
            return true;
        }
    }
    return true;
    tail:
    F8FA776(1);
    (*(void (**)(cScrollView *))(*(char **)this + 0x170))(this);
    return true;
}
#pragma code_seg()
