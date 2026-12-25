// flags: /nologo /c /O2 /MT /TP /GR /GX
#include <vector>
struct IUnk760 {
	virtual bool QueryInterface(unsigned, void**);
	virtual unsigned AddRef();
	virtual unsigned Release();
};
struct IWin760 : IUnk760 {
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15();
	virtual bool RemoveChild(IWin760*);   // +0x40
};
struct IMsgServ760 : IUnk760 {
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void Unregister(unsigned);    // +0x24
};
struct IMgr760 : IUnk760 {
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
	virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
	virtual void Refresh();               // +0xac
};
struct IMsg760 : IUnk760 {
	virtual void v3(); virtual void v4();
	virtual void SetType(unsigned);       // +0x14
};
struct IMsgPost760 : IUnk760 {
	virtual void v3();
	virtual void Post(IMsg760*, int);     // +0x10
};
struct Msg760 : IMsg760 {
	static void *operator new(unsigned int size);   // 0x009133DA
	Msg760();
	char body[0x28];
};
extern IMsgServ760* g760MsgServ;  // 0xb43cb0
extern IMgr760* g760Mgr;          // 0xb43ca8
extern IMsgPost760* g760Post;     // 0xb43ccc
class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(unsigned riid, void **ppvObj);
	virtual unsigned AddRef();
	virtual unsigned Release();
	virtual bool DoMessage(IMsg760 *message);
};
class cRZAutoMsg2Notification
{
public:
	void RemoveNotifications(cIGZMessageTarget2 *target, IMsgServ760 *server);   // 0x91359f
private:
	std::vector<unsigned> types;
};
struct sRegionCityInfo
{
	sRegionCityInfo(const sRegionCityInfo &other);
	~sRegionCityInfo();                      // 0x7ada00
	sRegionCityInfo &operator=(const sRegionCityInfo &other);
	int data[0x20];
};
class cGZWin : public IWin760
{
public:
	bool IsInitialized();         // 0x0099bc31
	bool Shutdown();              // 0x0099d2fe
private:
	char pad_0x04[0xdc - 4];
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(T *q) : pointer(q) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	cRZAutoRefCount &operator=(T *source)
	{
		if (source != pointer)
		{
			T *old = pointer;
			if (source)
				source->AddRef();
			pointer = source;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return pointer; }
	operator T *() const { return pointer; }
private:
	T *pointer;
};
class cSC4WinRegionScreen : public cGZWin, public cIGZMessageTarget2
{
public:
	bool Shutdown();
private:
	void UnregisterMsg(unsigned); // 0x007abb00
	void ClearAll();              // 0x007ac380
	cRZAutoRefCount<IWin760> mRegionView;                 // +0xe0
	cRZAutoRefCount<IUnk760> mClouds;                 // +0xe4
	cRZAutoRefCount<IWin760> mBackdrop;                 // +0xe8
	cRZAutoRefCount<IUnk760> mTabButtons[3];              // +0xec
	cRZAutoRefCount<IUnk760> mTabPanels[3];              // +0xf8
	cRZAutoRefCount<IUnk760> field_0x104;                // +0x104
	cRZAutoRefCount<IUnk760> field_0x108;                // +0x108
	cRZAutoMsg2Notification mNotifications;                 // +0x10c
	std::vector<sRegionCityInfo> mCities;         // +0x118
	cRZAutoRefCount<IUnk760> mMarkerSurfaces[6][2];          // +0x124
	cRZAutoRefCount<IUnk760> field_0x154;                // +0x154
	char pad_0x158[0x174 - 0x158];
	cRZAutoRefCount<IUnk760> mScroll;                // +0x174
};
#pragma code_seg(".text$007B0F60")
bool cSC4WinRegionScreen::Shutdown()
{
	if (IsInitialized())
	{
		UnregisterMsg(0x8bb5bb46);
		if (mBackdrop)
		{
			RemoveChild(mBackdrop);
			mBackdrop = 0;
		}
		if (mRegionView)
		{
			RemoveChild(mRegionView);
			mRegionView = 0;
		}
		mNotifications.RemoveNotifications(this, 0);
		IMsgServ760* server = g760MsgServ;
		if (server)
		{
			server->Unregister(0x6a935e3c);
			server->Unregister(0x6a9757c2);
			server->Unregister(0x6a935cd8);
			server->Unregister(0x2a948275);
			server->Unregister(0x2a94826e);
			server->Unregister(0x6a935ce0);
			server->Unregister(0x6a935cdd);
			server->Unregister(0x2a948272);
			server->Unregister(0x2a94826b);
			server->Unregister(0x6a935ce2);
			server->Unregister(0x6aa9fe51);
			server->Unregister(0x0bb3c277);
			server->Unregister(0x0bb2747d);
			server->Unregister(0x6a935cf1);
		}
		mCities.clear();
		ClearAll();
		field_0x154 = 0;
		mClouds = 0;
		field_0x104 = 0;
		mScroll = 0;
		field_0x108 = 0;
		int i;
		for (i = 0; i < 3; i++)
			mTabButtons[i] = 0;
		for (i = 0; i < 3; i++)
			mTabPanels[i] = 0;
		for (i = 0; i < 6; i++)
			for (int j = 0; j < 2; j++)
				mMarkerSurfaces[i][j] = 0;
		if (g760Mgr)
			g760Mgr->Refresh();
		cGZWin::Shutdown();
		IMsgPost760* post = g760Post;
		if (post)
		{
			IMsg760* msg = new Msg760;
			if (msg)
				msg->AddRef();
			msg->SetType(0x8bb5bb4b);
			post->Post(msg, 0);
			msg->Release();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
