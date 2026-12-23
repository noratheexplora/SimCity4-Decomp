//@@block 0052FF60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
class cIGZMessageServer
{
public:
	V4 V4 V1 V1 V1
	virtual void PostMessage(unsigned int type, unsigned int data1, void *data2, unsigned int data3, unsigned int data4);   // +0x2c
};
extern cIGZMessageServer *DAT_00b43cb8;
class cISC4Occupant
{
public:
	V16 V4 V1 V1
	virtual bool IsOccupantGroup(unsigned int group);         // +0x58
};
class cSC4EmergencyVehicle
{
public:
	V16 V4 V4 V1
	virtual void SetDispatchState(int newState);              // +0x64
	virtual int GetDispatchState();                           // +0x68
	V1 V1 V1
	virtual void SetAutomataFlag(unsigned int flag, bool on); // +0x78
	V16 V4
	virtual void SetState(int state, int arg2, float duration, int arg4, int arg5, int arg6, int arg7);   // +0xcc
	V4 V1
	virtual int FindState(int state);                         // +0xe4
	V16 V16 V4 V4 V4
	virtual void NotifyCallbacks(int event, int data);        // +0x198
	V64 V16 V4 V4 V1 V1 V1
	virtual void ShowEmergencyLights(bool on);                // +0x308
	void SendPathBlockedMessage();
	cISC4Occupant mOccupant;                                  // +0x04
	char pad_0x08[0x2cc - 8];
	int mDispatchState;                                       // +0x2cc
};
#pragma code_seg(".text$0052FF60")
void cSC4EmergencyVehicle::SetDispatchState(int newState)
{
	if (mDispatchState == newState || FindState(0x10))
		return;
	mDispatchState = newState;
	NotifyCallbacks(7, GetDispatchState());
	cIGZMessageServer *messages = DAT_00b43cb8;
	switch (newState)
	{
	case 3:
	{
		SetState(100, 0, -1.0f, 0, 0, 0, 0);
		SetAutomataFlag(0x80, true);
		SetAutomataFlag(0x10000, true);
		SetAutomataFlag(0x800, true);
		SetAutomataFlag(0x1000, true);
		ShowEmergencyLights(true);
		unsigned int sound;
		if (mOccupant.IsOccupantGroup(0x4228))
			sound = 0x29de9021;
		else if (mOccupant.IsOccupantGroup(0x4202))
			sound = 0x9dc5728;
		else
			break;
		if (messages)
			messages->PostMessage(0xea451903, sound, this, 0, 0);
		return;
	}
	case 6:
		SetState(0, 0, -1.0f, 0, 0, 0, 0);
		SetAutomataFlag(0x80, false);
		SetAutomataFlag(0x10000, true);
		SetAutomataFlag(0x800, false);
		SetAutomataFlag(0x1000, false);
		ShowEmergencyLights(false);
		if (messages)
			messages->PostMessage(0x6a451908, reinterpret_cast<unsigned int>(this), 0, 0, 0);
		return;
	case 1:
		if (messages)
			messages->PostMessage(0x6a451908, reinterpret_cast<unsigned int>(this), 0, 0, 0);
		SendPathBlockedMessage();
		return;
	case 0:
	case 2:
	case 4:
	case 5:
		if (messages)
			messages->PostMessage(0x6a451908, reinterpret_cast<unsigned int>(this), 0, 0, 0);
		return;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
