// flags: o1
// cGZClipboardManager::RemoveClipboardID (vtable 0x00ACFEE0): id -1 removes every clipboard.
#include "gzcom.h"
#include "cIGZString.h"
#include <map>
#include <utility>

class cIGZCriticalSection78
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
};

class cRZCriticalSection78 : public cIGZCriticalSection78
{
public:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection78 &ref);   // 0x0048C9F0
	~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection78 &criticalSection;
};

class cIGZClipboard78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(); virtual bool Shutdown(); virtual int32_t GetID(); virtual void SetID(int32_t id); virtual bool GetChangeNotificationEnabled(); virtual void SetChangeNotificationEnabled(uint8_t b);
	virtual uint32_t GetChangeCount();
	virtual bool IsDataTypeAvailable(uint32_t type);                             // 10
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count);          // 11
	virtual bool GetData(uint32_t type, uint32_t iid, void **out);               // 12
	virtual cIGZUnknown *GetClipboardData(uint32_t type);                        // 13
	virtual bool SetClipboardData(cIGZUnknown *d, uint32_t notify);                  // 14
	virtual void Clear(uint32_t type);                                           // 15
	virtual bool m16(uint32_t a, uint32_t b, uint32_t c);                        // 16
	virtual bool GetClipboardText(cIGZString *out);                              // 17
	virtual bool m18(uint32_t a, uint32_t b, uint32_t c, uint32_t d);            // 18
	virtual bool SetClipboardText(const cIGZString *s, uint32_t a);              // 19
};

void *RZHeapAlloc(unsigned int n);  // 0x0090CF72
void RZHeapFree2(void *p, unsigned n);  // 0x0090CF86
template <class T> struct HA : public std::allocator<T>
{
	template <class U> struct rebind { typedef HA<U> other; };
	HA() {}
	HA(const HA &) {}
	template <class U> HA(const HA<U> &) {}
	T *allocate(size_t n, const void * = 0) { return (T *)RZHeapAlloc(n * sizeof(T)); }
	void deallocate(T *p, size_t n) { RZHeapFree2(p, n); }
};
typedef std::map<uint32_t, cIGZClipboard78 *, std::less<uint32_t>, HA<std::pair<const uint32_t, cIGZClipboard78 *> > > ClipboardMap;   // id -> clipboard

class cMgr78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0  0x0092254E
	virtual uint32_t AddRef();                               // 1  0x0092259C
	virtual uint32_t Release();                              // 2  0x0092270F
	virtual bool Init();                                     // 3  0x00923367
	virtual bool Shutdown();                                 // 4  0x0092251A
	virtual uint32_t GetClipboardCount();                    // 5  0x009227F9
	virtual cIGZClipboard78 *GetClipboard(uint32_t id);      // 6  0x009230A8
	virtual uint32_t GetClipboards(cIGZClipboard78 **arr, uint32_t *count);   // 7  0x00922974
	virtual bool AddClipboard(cIGZClipboard78 *c);           // 8  0x009233DC
	virtual bool RemoveClipboardID(uint32_t id);             // 9  0x0092314F
	virtual bool RemoveClipboard(cIGZClipboard78 *c);        // 10 0x009230E4
	virtual bool IsDataTypeAvailable(uint32_t type, uint32_t id);                 // 11 0x009229F3
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count, uint32_t id);  // 12 0x00922A66
	virtual int32_t GetClipboardWithType(uint32_t type);                          // 13 0x00922AFA
	virtual bool GetData(uint32_t type, uint32_t iid, void **out, uint32_t id);   // 14 0x00922B4B
	virtual bool SetData(cIGZUnknown *d, uint32_t notify, uint32_t id);           // 15 0x00922BCA
	virtual bool Clear(uint32_t type, uint32_t id);                               // 16 0x00922C3B
	virtual bool m17(uint32_t a, uint32_t b, uint32_t c, uint32_t id);            // 17 0x00922D8A
	virtual bool m18(uint32_t a, uint32_t id);                                    // 18 0x00922CA6
	virtual bool m19(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // 19 0x00922E09
	virtual bool m20(uint32_t a, uint32_t b, uint32_t id);                        // 20 0x00922D19

	uint8_t pad4[0x20 - 4];
	bool inited;            // +0x20
	char pad21[3];
	uint32_t refCount;      // +0x24
	ClipboardMap clips;          // +0x28
	uint8_t csbuf[8];       // +0x34
	cRZCriticalSection78 &CS() { return *(cRZCriticalSection78 *)csbuf; }
	cMgr78 *Ctor();         // 0x00923272
	void Dtor();            // 0x00923035
	cMgr78 *SDel(unsigned flags);   // 0x009232C0
};

#pragma code_seg(".text$0092314F")
bool cMgr78::RemoveClipboardID(uint32_t id)
{
    cRZCriticalSectionHolder h(CS());
    if (id == 0xFFFFFFFF)
    {
        for (ClipboardMap::iterator it = clips.begin(), last = clips.end(); it != last; ++it)
        {
            cIGZClipboard78 *clipboard = it->second;
            clipboard->Shutdown();
            clipboard->Release();
        }
        clips.clear();
        return true;
    }
    ClipboardMap::iterator found = clips.find(id);
    if (found != clips.end())
    {
        cIGZClipboard78 *clipboard = found->second;
        clipboard->Shutdown();
        clipboard->Release();
        clips.erase(found);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
