int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
#pragma code_seg(".text$0081FED0")
int __cdecl SKT_Conv_0081FED0(int e)
{
	switch (e) {
	case 0x2714: return 2;
	case 0x2719: return 3;
	case 0x271d: return 4;
	case 0x271e: return 5;
	case 0x2726: return 6;
	case 0x2728: return 7;
	case 0x2733: return 8;
	case 0x2734: return 9;
	case 0x2735: return 10;
	case 0x2736: return 11;
	case 0x2737: return 12;
	case 0x2738: return 13;
	case 0x2739: return 14;
	case 0x273a: return 15;
	case 0x273b: return 16;
	case 0x273c: return 17;
	case 0x273d: return 18;
	case 0x273e: return 19;
	case 0x273f: return 20;
	case 0x2740: return 21;
	case 0x2741: return 22;
	case 0x2742: return 23;
	case 0x2743: return 24;
	case 0x2744: return 25;
	case 0x2745: return 26;
	case 0x2746: return 27;
	case 0x2747: return 28;
	case 0x2748: return 29;
	case 0x2749: return 30;
	case 0x274a: return 31;
	case 0x274b: return 32;
	case 0x274c: return 33;
	case 0x274d: return 34;
	case 0x274e: return 35;
	case 0x274f: return 36;
	case 0x2750: return 37;
	case 0x2751: return 38;
	case 0x2752: return 39;
	case 0x2753: return 40;
	case 0x2754: return 41;
	case 0x2755: return 42;
	case 0x2756: return 43;
	case 0x2757: return 44;
	case 0x276b: return 46;
	case 0x276c: return 47;
	case 0x276d: return 48;
	case 0x2775: return 45;
	case 0x2af9: return 49;
	case 0x2afa: return 50;
	case 0x2afb: return 51;
	case 0x2afc: return 52;
	default: return 1;
	}
}

// The last error of a socket: the platform code and the game's own code for it. Inline member: the store order
// around the call in both CloseSocket functions needs it, and so does this one.
struct cRZSocketError_008212A0 {
	int code;
	int native;
	void Set(int error) { code = SKT_Conv_0081FED0(error); native = error; }
};
struct cRZNetStreamSocket_008212A0 {
	virtual void vfn_0x00();
	char pad_0x4[4];
	unsigned sock;   // +0x08
	char pad_0xc[4];
	bool open;   // +0x10
	char pad_0x11[0x44 - 0x11];
	cRZSocketError_008212A0 lastError;   // +0x44
	char pad_0x4c[0x5c - 0x4c];
	int state;   // +0x5C
	bool IsSocketConnected();
};
struct sSocketSet_008212A0 { unsigned count; unsigned sockets[64]; };
struct sTimeValue_008212A0 { long seconds, microseconds; };
int __stdcall SKT_select_00823F24(int n, void* r, void* w, void* x, void* tv);
#pragma code_seg(".text$008212A0")
bool cRZNetStreamSocket_008212A0::IsSocketConnected()
{
	if (sock != 0xffffffff) {
		sSocketSet_008212A0 readable;
		sTimeValue_008212A0 timeout;
		readable.sockets[0] = sock;
		timeout.seconds = 0;
		timeout.microseconds = 0;
		readable.count = 1;
		if (SKT_select_00823F24(1, &readable, 0, 0, &timeout) != -1)
			return true;
		lastError.Set(SKT_WSAGetLastError_00823EFA());
		sock = 0xffffffff;
		state = 0;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZNetSocket/SKT_0081FED0_M.cpp
// merge-vas: 008212A0
