// flags: o1
// The window manager's service hookup and message forwarding (class name
// inferred; the object at +0x1D4 takes a packed variant with a slot-19 call).
#include <stddef.h>
#include "gzcom.h"

struct cWmVar120
{
	cWmVar120();   // 0x009166D4
	~cWmVar120();   // 0x00915EB5
	void Set(const void *data, int count);   // 0x00915014
	char b[0x14];
};

class cWmSink120 : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4();
	virtual void Reg(void *p, uint32_t id);   // slot 5
	virtual void Unreg(void *p, uint32_t id);   // slot 6
	virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();
	virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
	virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18();
	virtual bool Send(cWmVar120 *v);   // slot 19
};
class cWmQ120 : public cIGZUnknown
{
public:
	virtual cWmSink120 *GetSink();   // slot 3
};
class cWmGfx120 : public cIGZUnknown
{
public:
	virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6();
	virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10();
	virtual void g11(); virtual void g12(); virtual void g13();
	virtual cIGZUnknown *GetOwner();   // slot 14
};
class cWmOwner120 : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4();
	virtual void *GetWnd();   // slot 5
};

class cIGZGraphicSystem;
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	T *operator->() const { return srv; }
protected:
	T *srv;
};
// (the graphic system pointer: constructor 0x00449560, destructor 0x004495C0)
typedef cRZSysServPtrGame<cWmGfx120, 0x0073283C, 0xC416025C> cWmGfxPtr120;

class cIGZFramework120 : public cIGZUnknown {};
cIGZFramework120 *RZGetFramework120();   // 0x008793EC

struct cWmPoint120 { int32_t x, y; };
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void *hwnd, cWmPoint120 *pt);   // 0x00A80518
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int x, int y);   // 0x00A8051C

uint32_t __cdecl Fn9DA6EB(uint32_t v);   // 0x009DA6EB
uint32_t __cdecl Fn9DA71A(uint32_t v);   // 0x009DA71A

template <int K, int N> struct WIdx {};
template <class B, int K, int N> struct WPad : WPad<B, K, N - 1> { virtual void wp(WIdx<K, N>) = 0; };
template <class B, int K> struct WPad<B, K, 0> : B {};
struct cWmUnk0 : cIGZUnknown {};
struct cWmPumpBase : WPad<cWmUnk0, 1, 59> { virtual void Dispatch62(uint32_t wp, uint32_t lp) = 0; };
struct H11Msg120 { void *hwnd; uint32_t message; uint32_t wParam; uint32_t lParam; uint32_t time; int32_t ptx, pty; };
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void *hwnd, uint32_t msg, uint32_t wp, uint32_t lp);   // 0xA8048C
extern "C" __declspec(dllimport) void __stdcall Sleep(uint32_t ms);   // 0xA800C8
extern "C" __declspec(dllimport) int __stdcall TranslateMessage(const H11Msg120 *m);   // 0xA80528
extern "C" __declspec(dllimport) int __stdcall DispatchMessageA(const H11Msg120 *m);   // 0xA80524
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(H11Msg120 *m, void *hwnd, uint32_t min, uint32_t max, uint32_t remove);   // 0xA80530
class cWmRun120 : public cIGZUnknown { public: virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void Run(); };
class cWinMgr120 : public cWmPumpBase
{
public:
	uint32_t Pump(uint32_t a1, cWmRun120 *a2, uint32_t a3, uint32_t a4);   // 0x009DA84F
	bool Post9DA90E(uint32_t kind, uint32_t arg, uint32_t extra);   // 0x009DA90E
	bool Shutdown9DA7A1();   // 0x009DA7A1
	void SetCursorPos9DA9A4(int32_t x, int32_t y);   // 0x009DA9A4
	bool Init9DAA1C();   // 0x009DAA1C
	void Init9DB1BC();   // 0x009DB1BC
	void Shut9DB279();   // 0x009DB279
protected:
	char pad0[0x24];
	bool inited;   // +0x28
	char pad1[0x168 - 0x29];
	int32_t curX, curY;   // +0x168
	char pad2[0x1B8 - 0x170];
	uint32_t key1B8[2];
	uint32_t key1C0[2];
	uint32_t key1C8[2];
	cIGZUnknown *obj1D0;
	cWmSink120 *sink;   // +0x1D4
};

#pragma code_seg(".text$009DA84F")
uint32_t cWinMgr120::Pump(uint32_t a1, cWmRun120 *a2, uint32_t a3, uint32_t a4)
{
    int (__stdcall *peek)(H11Msg120 *, void *, uint32_t, uint32_t, uint32_t) = PeekMessageA;
    uint32_t local_c = Fn9DA71A(0xF);
    bool flag = true;
    uint32_t counter = 0;
    do
    {
        H11Msg120 msg;
        while (peek(&msg, 0, 0, 0, 1))
        {
            if (msg.message == 0x12)
            {
                PostMessageA(msg.hwnd, 0x12, msg.wParam, msg.lParam);
                flag = false;
                break;
                a3 = a4;
            }
            if (msg.message == local_c)
            {
                if (msg.wParam == a1)
                {
                    a3 = msg.lParam;
                    flag = false;
                    break;
                }
                uint32_t c_13 = msg.wParam;
                Dispatch62(c_13, msg.lParam);
            }
            else
            {
                TranslateMessage(&msg);
                DispatchMessageA(&msg);
            }
        }
        if (a2)
        {
            a2->Run();
        }
        if (((counter++) & 3) == 0)
        {
            Sleep(0);
        }
    }
    while (flag);
    return a3;
}
#pragma code_seg()
