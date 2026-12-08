// flags: o1
// cHtmlParserView: register an item under a name in the named-item map at +0x198
// (names inferred).  0x009059FC.
typedef unsigned int u32;

struct cStr;   // cRZString, opaque here
struct cHtmlItem
{
	virtual bool Accepts(void *v);
};
struct cItemVec
{
	void PushBack(cHtmlItem *const &item);   // 0x008FF785
};
struct sNode
{
	char hdr[0x10];
	char key[0x14];
	void *val;        // +0x24
	cItemVec items;   // +0x28
};
struct sVal
{
	void *val;
	u32 a, b, c, d;
};
struct sPairTmp
{
	char b[0x28];
	sPairTmp(const cStr &key, sVal *v);   // 0x008FFD2D
	~sPairTmp();   // 0x008FF76C
};
struct sInsRes
{
	sNode *node;
	bool inserted;
};
struct sMap
{
	sNode *header;
	sNode *Find(const cStr &key);   // 0x008FEB1E
	sInsRes Insert(const sPairTmp &v);   // 0x00901191
};
struct cLock
{
	virtual void v0();
	virtual void Enter();
	virtual void Leave();
};
struct cSvc
{
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16();
	virtual void Notify(const cStr &key, void *src, int a, int b, int c);
};

class cHtmlParserViewA
{
public:
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void Cb(int x);
	char f4[0x2c];
	cSvc *svc;     // +0x30
	cLock lock;    // +0x34
	char pad[0x198 - 0x38];
	sMap map;      // +0x198
	void Register(cHtmlItem *item, const cStr &key);
};

#pragma code_seg(".text$009059FC")
void cHtmlParserViewA::Register(cHtmlItem *item, const cStr &key)
{
	lock.Enter();
	sNode *n = map.Find(key);
	if (n != map.header)
	{
		void *v = n->val;
		if (v)
		{
			if (item->Accepts(v))
				Cb(0);
		}
		else
			n->items.PushBack(item);
		lock.Leave();
	}
	else
	{
		sVal v;
		v.val = 0;
		v.a = 0;
		v.b = 0;
		v.c = 0;
		v.d = 0;
		sInsRes r = map.Insert(sPairTmp(key, &v));
		if (r.inserted)
			r.node->items.PushBack(item);
		lock.Leave();
		svc->Notify(key, f4, 3, 0, 1);
	}
}
#pragma code_seg()
