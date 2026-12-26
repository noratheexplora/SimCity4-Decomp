// flags: /O2 /G6
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object) = 0;
	virtual unsigned long AddRef() = 0;
	virtual unsigned long Release() = 0;
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	cRZAutoRefCount &operator=(T *other)
	{
		if (object != other)
		{
			T *old = object;
			object = other;
			if (object)
				object->AddRef();
			if (old)
				old->Release();
		}
		return *this;
	}
	void Reset()
	{
		if (object)
		{
			T *old = object;
			object = 0;
			old->Release();
		}
	}
	T *operator->() const { return object; }
	operator T *() const { return object; }
private:
	T *object;
};

class cISC4TutorialSystem : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

class cIGZCheatCodeManager : public cIGZUnknown
{
public:
	virtual bool RegisterCheatCode(unsigned long id, const void *name) = 0;
	virtual bool UnregisterCheatCode(unsigned long id) = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, unsigned long id) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, unsigned long id) = 0;
};

class cIGZMessageServer : public cIGZUnknown
{
public:
	virtual bool MessageSend(void *message) = 0;
	virtual bool MessagePost(void *message, bool flag) = 0;
	virtual bool AddNotification(cIGZMessageTarget *target, unsigned long type) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget *target, unsigned long type) = 0;
};

class cSC4TutorialUIWinProc : public cIGZUnknown
{
public:
	void Shutdown();   // 0x00442C80
};

extern cIGZCheatCodeManager *gpCheatCodeManager;   // 0x00B43CAC
extern cIGZMessageServer *gpMessageServer;         // 0x00B43CCC

class cSC4TutorialSystem : public cISC4TutorialSystem, public cIGZMessageTarget, public cIGZMessageTarget2
{
public:
	virtual bool Shutdown();
	void CloseWindow()
	{
		if (window)
		{
			window->Shutdown();
			window->Release();
			window.Reset();
		}
	}

	char pad_0x0c[0x34];
	cRZAutoRefCount<cSC4TutorialUIWinProc> window;   // +0x40
};

#pragma code_seg(".text$0043F330")
bool cSC4TutorialSystem::Shutdown()
{
	cIGZCheatCodeManager *cheats = gpCheatCodeManager;
	if (cheats)
	{
		cheats->RemoveNotification(this, 0);
		cheats->UnregisterCheatCode(0x6a382baf);
	}
	if (window)
	{
		window->Shutdown();
		window->Release();
		window = 0;
	}
	cIGZMessageServer *server = gpMessageServer;
	if (server)
	{
		server->RemoveNotification(this, 0xaa3840e6);
		server->RemoveNotification(this, 0xea8ae29a);
		server->RemoveNotification(this, 0x26c63343);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
