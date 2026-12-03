// flags: o1
// A COM-style service holding a std::map<uint32_t, ref-counted queue> under a lock
// (vtables 0x00AD1B80 primary interface, 0x00AD1B4C system service at +4, 0x00AD1B34 cRZUnknown at +8).
// Names are inferred (cQM158 = message-queue registry); layout from the code.
#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct iUnk158
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

struct iCS158
{
	virtual void s0();
	virtual void Lock();
	virtual void Unlock();
};

struct sLockBase158
{
	void *self;          // +0x20 -> embedded section at +0x24
	uint8_t cs[8];       // +0x24
};

struct sHolder158
{
	const void *vt;
	iCS158 *cs;
	sHolder158(sLockBase158 *p);   // 0x0092CF67
	~sHolder158() { cs->Unlock(); }
};

struct sNode158
{
	uint8_t pad[0x14];
	iUnk158 *value;
};
struct sNodeA;
sNodeA *MapNext158(sNodeA *n);   // 0x0040D4C0 (?MapNext@@YAPAUMapNode@@PAU1@@Z)

struct sIt158
{
	sNode158 *p;
	sIt158(sNode158 *n) : p(n) {}
	sIt158(const sIt158 &o) : p(o.p) {}
};

struct sRef158
{
	iUnk158 *p;
	sRef158(iUnk158 *q);   // 0x0096E773
	~sRef158() { if (p) p->Release(); }
};

struct sPair158
{
	uint32_t key;
	sRef158 ref;
	sPair158(const uint32_t &k, const sRef158 &r);   // 0x0092D250
	~sPair158() {}
};

struct sMap158
{
	sNode158 *header;
	uint32_t count;
	uint32_t pad;
	sNode158 *find(const uint32_t &k);                 // 0x0098129C
	void erase(sIt158 it);                             // 0x00968D88
	void Insert(void *result, const sPair158 &p);      // 0x0096A233
	void clear();                                      // 0x0092DC58
};

struct sQueue158
{
	uint8_t body[0x1c];
	sQueue158();   // 0x0092DD7E
	static void *operator new(size_t n);   // 0x005E55E0
};

struct cIfaceQ158
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetQueue(uint32_t id, iUnk158 **out);
	virtual bool AddQueue(uint32_t id, iUnk158 *q);
	virtual bool CreateQueue(uint32_t id);
	virtual bool RemoveQueue(iUnk158 *q);
	virtual bool RemoveQueueByID(uint32_t id);
	virtual bool RemoveAllQueues();
};

struct cSvc158
{
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x0091DD67
	uint8_t body[0x18];
};

class cQM158 : public cIfaceQ158, public cSvc158, public sLockBase158
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetQueue(uint32_t id, iUnk158 **out);
	virtual bool AddQueue(uint32_t id, iUnk158 *q);
	virtual bool CreateQueue(uint32_t id);
	virtual bool RemoveQueue(iUnk158 *q);
	virtual bool RemoveQueueByID(uint32_t id);
	virtual bool RemoveAllQueues();
	sMap158 queues;   // +0x2c
	cQM158();   // 0x0092E714
	static void *operator new(size_t n);   // 0x005E55E0
};

#pragma code_seg(".text$0092D033")
bool cQM158::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0x652294BC) {
		*out = this;
		AddRef();
		return true;
	}
	return cSvc158::QueryInterface(iid, out);
}

#pragma code_seg(".text$0092DBB1")
bool cQM158::GetQueue(uint32_t id, iUnk158 **out)
{
	sHolder158 h(this);
	sNode158 *n = queues.find(id);
	if (n != queues.header) {
		*out = n->value;
		(*out)->AddRef();
	} else {
		*out = 0;
	}
	return *out != 0;
}

#pragma code_seg(".text$0092DE86")
bool cQM158::RemoveQueueByID(uint32_t id)
{
	sHolder158 h(this);
	sNode158 *n = queues.find(id);
	if (n != queues.header) {
		queues.erase(sIt158(n));
		return true;
	}
	return false;
}

#pragma code_seg(".text$0092DED7")
bool cQM158::RemoveQueue(iUnk158 *q)
{
	sHolder158 h(this);
	sNode158 *end = queues.header;
	sNode158 *n = (sNode158 *)((void **)end)[2];   // leftmost
	while (n != end) {
		if (n->value == q) {
			queues.erase(sIt158(n));
			return true;
		}
		n = (sNode158 *)MapNext158((sNodeA *)n);
	}
	return false;
}

#pragma code_seg(".text$0092E2E3")
bool cQM158::CreateQueue(uint32_t id)
{
	sHolder158 h(this);
	bool r;
	if (queues.find(id) == queues.header) {
		char res[8];
		queues.Insert(res, sPair158(id, sRef158((iUnk158 *)new sQueue158)));
		r = true;
	} else {
		r = false;
	}
	return r;
}

#pragma code_seg(".text$0092E37A")
bool cQM158::AddQueue(uint32_t id, iUnk158 *q)
{
	sHolder158 h(this);
	bool r;
	if (queues.find(id) == queues.header) {
		char res[8];
		queues.Insert(res, sPair158(id, sRef158(q)));
		r = true;
	} else {
		r = false;
	}
	return r;
}

#pragma code_seg(".text$0092E3FC")
bool cQM158::RemoveAllQueues()
{
	sHolder158 h(this);
	queues.clear();
	return true;
}

class cIGZUnknown;

struct cIfaceB158 { virtual void v0(); };
class cSvcB158 : public cIfaceB158, public cSvc158
{
public:
	uint8_t pad[0xb0 - 0x20];
	cSvcB158();   // 0x0092EB23
	static void *operator new(size_t n);   // 0x005E55E0
};

#pragma code_seg(".text$0092D02D")
uint32_t GetClassID92D02D()
{
	return 0x452294DF;
}

#pragma code_seg(".text$0092D055")
uint32_t GetClassID92D055()
{
	return 0x252294E9;
}

#pragma code_seg(".text$0092EA44")
cIGZUnknown *Create92EA44()
{
	return reinterpret_cast<cIGZUnknown *>(static_cast<cSvc158 *>(new cQM158));
}

#pragma code_seg(".text$0092EBB7")
cIGZUnknown *Create92EBB7()
{
	return reinterpret_cast<cIGZUnknown *>(static_cast<cSvc158 *>(new cSvcB158));
}

#pragma code_seg()
