// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cRZNetStreamSocket_00ac0f80_VT {        // vtable 00ac0f80, 57 slots (OpenSC4 ABI tables)
    virtual int slot0(int);   // +0x0
    virtual int IsSocketCreated();   // +0x4
    virtual int GetContext();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int CreateSocket();   // +0x14
    virtual int BindSocket();   // +0x18
    virtual int BindSocket_7(int);   // +0x1c
    virtual int SetSocketStyle(int, int, int);   // +0x20
    virtual int SetSaveSocketOnDelete(int);   // +0x24
    virtual int GetSocketAddress(int, int);   // +0x28
    virtual int GetMyAddress(int);   // +0x2c
    virtual int SetMyAddress(int);   // +0x30
    virtual int GetPeerAddress(int, int);   // +0x34
    virtual int GetMyPeerAddress(int);   // +0x38
    virtual int SetPeerSocketAddress(int);   // +0x3c
    virtual int GetAsyncNotificationTarget();   // +0x40
    virtual int SetAsyncNotificationTarget(int);   // +0x44
    virtual int StartAsyncStandardNotification();   // +0x48
    virtual int StartAsyncAcceptNotification();   // +0x4c
    virtual int StartAsyncCustomNotification(int);   // +0x50
    virtual int StopAsyncNotification();   // +0x54
    virtual int SetID(int);   // +0x58
    virtual int GetID();   // +0x5c
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x60
    virtual int GetWaitingDataSize(int, int);   // +0x64
    virtual int IsWaitingDataAvailable(int);   // +0x68
    virtual int IsWritable(int);   // +0x6c
    virtual int IsReadableAndOrWritable(int, int);   // +0x70
    virtual int GetBroadcastOption(int);   // +0x74
    virtual int GetDebugOption(int);   // +0x78
    virtual int GetLingerOption(int, int);   // +0x7c
    virtual int GetRouteOption(int);   // +0x80
    virtual int GetKeepAliveOption(int);   // +0x84
    virtual int GetOOBOption(int);   // +0x88
    virtual int GetReceiveBufferOption(int);   // +0x8c
    virtual int GetSendBufferOption(int);   // +0x90
    virtual int GetReuseAddressOption(int);   // +0x94
    virtual int GetDebugOption_38(int);   // +0x98
    virtual int GetSendTimeout(int);   // +0x9c
    virtual int GetReceiveTimeout(int);   // +0xa0
    virtual int SetBroadcastOption(int);   // +0xa4
    virtual int SetDebugOption(int);   // +0xa8
    virtual int SetLingerOption(int, int);   // +0xac
    virtual int SetRouteOption(int);   // +0xb0
    virtual int SetKeepAliveOption(int);   // +0xb4
    virtual int SetOOBOption(int);   // +0xb8
    virtual int SetReceiveBufferOption(int);   // +0xbc
    virtual int SetSendBufferOption(int);   // +0xc0
    virtual int SetReuseAddressOption(int);   // +0xc4
    virtual int SetDebugOption_50(int);   // +0xc8
    virtual int SetSendTimeout(int);   // +0xcc
    virtual int SetReceiveTimeout(int);   // +0xd0
    virtual int Notification(int, int, int);   // +0xd4
    virtual int DoMessage(int);   // +0xd8
    virtual int SetupWindow();   // +0xdc
    virtual int ShutdownWindow();   // +0xe0
};
struct cRZNetStreamSocket_00ac1068_VT {        // vtable 00ac1068, 70 slots (OpenSC4 ABI tables)
    virtual int slot0(int);   // +0x0
    virtual int IsSocketCreated();   // +0x4
    virtual int GetContext();   // +0x8
    virtual int CloseSocket();   // +0xc
    virtual int ShutDownSocket(int);   // +0x10
    virtual int CreateSocket();   // +0x14
    virtual int BindSocket();   // +0x18
    virtual int BindSocket_7(int);   // +0x1c
    virtual int SetSocketStyle(int, int, int);   // +0x20
    virtual int SetSaveSocketOnDelete(int);   // +0x24
    virtual int GetSocketAddress(int, int);   // +0x28
    virtual int GetMyAddress(int);   // +0x2c
    virtual int SetMyAddress(int);   // +0x30
    virtual int GetPeerAddress(int, int);   // +0x34
    virtual int GetMyPeerAddress(int);   // +0x38
    virtual int SetPeerSocketAddress(int);   // +0x3c
    virtual int GetAsyncNotificationTarget();   // +0x40
    virtual int SetAsyncNotificationTarget(int);   // +0x44
    virtual int StartAsyncStandardNotification();   // +0x48
    virtual int StartAsyncAcceptNotification();   // +0x4c
    virtual int StartAsyncCustomNotification(int);   // +0x50
    virtual int StopAsyncNotification();   // +0x54
    virtual int SetID(int);   // +0x58
    virtual int GetID();   // +0x5c
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x60
    virtual int GetWaitingDataSize(int, int);   // +0x64
    virtual int IsWaitingDataAvailable(int);   // +0x68
    virtual int IsWritable(int);   // +0x6c
    virtual int IsReadableAndOrWritable(int, int);   // +0x70
    virtual int GetBroadcastOption(int);   // +0x74
    virtual int GetDebugOption(int);   // +0x78
    virtual int GetLingerOption(int, int);   // +0x7c
    virtual int GetRouteOption(int);   // +0x80
    virtual int GetKeepAliveOption(int);   // +0x84
    virtual int GetOOBOption(int);   // +0x88
    virtual int GetReceiveBufferOption(int);   // +0x8c
    virtual int GetSendBufferOption(int);   // +0x90
    virtual int GetReuseAddressOption(int);   // +0x94
    virtual int GetDebugOption_38(int);   // +0x98
    virtual int GetSendTimeout(int);   // +0x9c
    virtual int GetReceiveTimeout(int);   // +0xa0
    virtual int SetBroadcastOption(int);   // +0xa4
    virtual int SetDebugOption(int);   // +0xa8
    virtual int SetLingerOption(int, int);   // +0xac
    virtual int SetRouteOption(int);   // +0xb0
    virtual int SetKeepAliveOption(int);   // +0xb4
    virtual int SetOOBOption(int);   // +0xb8
    virtual int SetReceiveBufferOption(int);   // +0xbc
    virtual int SetSendBufferOption(int);   // +0xc0
    virtual int SetReuseAddressOption(int);   // +0xc4
    virtual int SetDebugOption_50(int);   // +0xc8
    virtual int SetSendTimeout(int);   // +0xcc
    virtual int SetReceiveTimeout(int);   // +0xd0
    virtual int Notification(int, int, int);   // +0xd4
    virtual int DoMessage(int);   // +0xd8
    virtual int SetupWindow();   // +0xdc
    virtual int ShutdownWindow();   // +0xe0
    virtual int IsSocketConnected();   // +0xe4
    virtual int StartListen(int);   // +0xe8
    virtual int StopListen();   // +0xec
    virtual int Connect(int, int, int);   // +0xf0
    virtual int Connect_61(int, int);   // +0xf4
    virtual int GetCrimeGrid();   // +0xf8
    virtual int Accept(int, int, int);   // +0xfc
    virtual int Accept_64(int, int);   // +0x100
    virtual int Read(int, int);   // +0x104
    virtual int Peek(int, int);   // +0x108
    virtual int Write(int, int, int);   // +0x10c
    virtual int ReadOOB(int, int);   // +0x110
    virtual int WriteOOB(int, int, int);   // +0x114
};
// ---- end generated types ----
//@@block 00821400
int __stdcall G1264_closesocket_00823F12(unsigned s);
int __stdcall G1264_WSAGetLastError_00823EFA();
struct G1264Err_00821400 { int code; int native; };
#pragma code_seg(".text$0081FED0")
__declspec(noinline) int __cdecl G1264_Conv_0081FED0(int e) { if (e > 0x2746) return 2; if (e == 0x2746) return 3; return 1; }
#pragma code_seg()
#pragma pack(push, 4)
struct G1264Sock_00821400 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; G1264Err_00821400 err; char pad3[0x5c - 0x4c]; int st;
	bool Close();
};
#pragma pack(pop)
#pragma code_seg(".text$00821400")
bool G1264Sock_00821400::Close()
{
	if (sock != (unsigned)-1) {
		int r = G1264_closesocket_00823F12(sock);
		sock = (unsigned)-1;
		if (r) {
			int e = G1264_WSAGetLastError_00823EFA();
			err.code = G1264_Conv_0081FED0(e);
			err.native = e;
			return false;
		}
		st = 0;
	}
	return true;
}
#pragma code_seg()

