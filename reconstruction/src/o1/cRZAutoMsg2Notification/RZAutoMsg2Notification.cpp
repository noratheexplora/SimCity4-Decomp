// flags: o1
// cRZAutoMsg2Notification: a set of message types to subscribe a message
// target to in one call. As in Scion, except that the system-service pointer
// helper's constructor and destructor are out of line (game-code copies).
#include <set>
#include "gzcom.h"

class cIGZMessageTarget2;

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;
};

// (cRZSysServPtr, under a name of its own: the original has two copies of this
// instantiation's constructor and destructor, and the library placement owns
// the real name; these calls go to the game-code copies, 0x00449690 and
// 0x004495C0, which a distinct name lets check.py bind by address)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
protected:
	T *srv;
};

typedef cRZSysServPtrGame<cIGZMessageServer2, 0x652294C7, 0x04FA845B> cMessageServer2Ptr;

class cRZAutoMsg2Notification
{
public:
	bool AddMessageType(uint32_t type);
	bool AddMessageTypes(const uint32_t *typePtr, uint32_t count);

	void AddAllNotifications(cIGZMessageTarget2 *target, cIGZMessageServer2 *server);
	void RemoveAllNotifications(cIGZMessageTarget2 *target, cIGZMessageServer2 *server);

protected:
	std::set<uint32_t> msgTypes;
};

#pragma code_seg(".text$00913556")
void cRZAutoMsg2Notification::AddAllNotifications(cIGZMessageTarget2 *target, cIGZMessageServer2 *server)
{
	if (server == NULL)
		server = cMessageServer2Ptr();
	std::set<uint32_t>::iterator end = msgTypes.end();
	for (std::set<uint32_t>::iterator it = msgTypes.begin(); it != end; ++it)
		server->AddNotification(target, *it);
}

#pragma code_seg(".text$0091359F")
void cRZAutoMsg2Notification::RemoveAllNotifications(cIGZMessageTarget2 *target, cIGZMessageServer2 *server)
{
	if (server == NULL)
		server = cMessageServer2Ptr();
	std::set<uint32_t>::iterator end = msgTypes.end();
	for (std::set<uint32_t>::iterator it = msgTypes.begin(); it != end; ++it)
		server->RemoveNotification(target, *it);
}

#pragma code_seg(".text$0091360F")
bool cRZAutoMsg2Notification::AddMessageType(uint32_t type)
{
	return msgTypes.insert(type).second;
}

#pragma code_seg(".text$00913628")
bool cRZAutoMsg2Notification::AddMessageTypes(const uint32_t *typePtr, uint32_t count)
{
	bool insertedAll = true;
	for (uint32_t i = 0; i < count; i++)
	{
		if (!msgTypes.insert(typePtr[i]).second)
			insertedAll = false;
	}
	return insertedAll;
}

#pragma code_seg()
