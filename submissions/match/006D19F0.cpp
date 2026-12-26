//@@block 006D19F0
#include <list>
#include <algorithm>
#include "cRZAutoRefCount.h"

// Layout from the vtable calls here and in the integrated DeleteConnection (006D17B0).
class cISC4NeighborConnection
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool vfn_0x0C();
	virtual bool vfn_0x10();
	virtual int GetType();
};

struct ConnectionTypeIs
{
	ConnectionTypeIs(int t) : type(t) {}
	bool operator()(cRZAutoRefCount<cISC4NeighborConnection> connection) const { return connection->GetType() == type; }
	int type;
};

class cSC4NeighborsSimulator
{
public:
	void DeleteAllConnectionsOfType(int type);
	void DeleteConnection(cISC4NeighborConnection *connection, bool notify);

	typedef std::list<cRZAutoRefCount<cISC4NeighborConnection> > ConnectionList;
	char pad_0x00[0x1c];
	ConnectionList mConnections;
};

#pragma code_seg(".text$006D19F0")
void cSC4NeighborsSimulator::DeleteAllConnectionsOfType(int type)
{
	for (ConnectionList::iterator it = mConnections.begin(); it != mConnections.end(); ++it)
	{
		cISC4NeighborConnection *connection = *it;
		if (connection->GetType() == type)
			DeleteConnection(connection, false);
	}
	mConnections.erase(std::remove_if(mConnections.begin(), mConnections.end(), ConnectionTypeIs(type)), mConnections.end());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
