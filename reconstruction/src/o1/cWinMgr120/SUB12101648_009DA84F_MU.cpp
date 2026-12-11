// flags: o1
// The window manager's service hookup and message forwarding (class name
// inferred; the object at +0x1D4 takes a packed variant with a slot-19 call).
#include <stddef.h>
#include "gzcom.h"

struct cWmVar120_009DA84F
{
	cWmVar120_009DA84F();   // 0x009166D4
	~cWmVar120_009DA84F();   // 0x00915EB5
	void Set(const void *data, int count);   // 0x00915014
	char b[0x14];
};

class cWmSink120_009DA84F : public cIGZUnknown
{
public:
	virtual void s3_009DA84F(); virtual void s4_009DA84F();
	virtual void Reg_009DA84F(void *p, uint32_t id);   // slot 5
	virtual void Unreg_009DA84F(void *p, uint32_t id);   // slot 6
	virtual void p7_009DA84F(); virtual void p8_009DA84F(); virtual void p9_009DA84F(); virtual void p10_009DA84F();
	virtual void p11_009DA84F(); virtual void p12_009DA84F(); virtual void p13_009DA84F(); virtual void p14_009DA84F();
	virtual void p15_009DA84F(); virtual void p16_009DA84F(); virtual void p17_009DA84F(); virtual void p18_009DA84F();
	virtual bool Send_009DA84F(cWmVar120_009DA84F *v);   // slot 19
};
class cWmQ120_009DA84F : public cIGZUnknown
{
public:
	virtual cWmSink120_009DA84F *GetSink_009DA84F();   // slot 3
};
class cWmGfx120_009DA84F : public cIGZUnknown
{
public:
	virtual void g3_009DA84F(); virtual void g4_009DA84F(); virtual void g5_009DA84F(); virtual void g6_009DA84F();
	virtual void g7_009DA84F(); virtual void g8_009DA84F(); virtual void g9_009DA84F(); virtual void g10_009DA84F();
	virtual void g11_009DA84F(); virtual void g12_009DA84F(); virtual void g13_009DA84F();
	virtual cIGZUnknown *GetOwner_009DA84F();   // slot 14
};
class cWmOwner120_009DA84F : public cIGZUnknown
{
public:
	virtual void s3_009DA84F(); virtual void s4_009DA84F();
	virtual void *GetWnd_009DA84F();   // slot 5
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
typedef cRZSysServPtrGame<cWmGfx120_009DA84F, 0x0073283C, 0xC416025C> cWmGfxPtr120_009DA84F;

class cIGZFramework120_009DA84F : public cIGZUnknown {};
cIGZFramework120_009DA84F *RZGetFramework120_009DA84F();   // 0x008793EC

struct cWmPoint120_009DA84F { int32_t x, y; };
extern "C" __declspec(dllimport) int __stdcall ClientToScreen_009DA84F(void *hwnd, cWmPoint120_009DA84F *pt);   // 0x00A80518
extern "C" __declspec(dllimport) int __stdcall SetCursorPos_009DA84F(int x, int y);   // 0x00A8051C

uint32_t __cdecl Fn9DA6EB_009DA84F(uint32_t v);   // 0x009DA6EB
uint32_t __cdecl Fn9DA71A_009DA84F(uint32_t v);   // 0x009DA71A

template <int K, int N> struct WIdx_009DA84F {};
template <class B, int K, int N> struct WPad_009DA84F : WPad_009DA84F<B, K, N - 1> { virtual void wp_009DA84F(WIdx_009DA84F<K, N>) = 0; };
template <class B, int K> struct WPad_009DA84F<B, K, 0> : B {};
struct cWmUnk0_009DA84F : cIGZUnknown {};
struct cWmPumpBase_009DA84F : WPad_009DA84F<cWmUnk0_009DA84F, 1, 59> { virtual void Dispatch62_009DA84F(uint32_t wp_009DA84F, uint32_t lp) = 0; };
struct H11Msg120_009DA84F { void *hwnd; uint32_t message; uint32_t wParam; uint32_t lParam; uint32_t time; int32_t ptx, pty; };
extern "C" __declspec(dllimport) int __stdcall PostMessageA_009DA84F(void *hwnd, uint32_t msg, uint32_t wp_009DA84F, uint32_t lp);   // 0xA8048C
extern "C" __declspec(dllimport) void __stdcall Sleep(uint32_t ms);   // 0xA800C8
extern "C" __declspec(dllimport) int __stdcall TranslateMessage_009DA84F(const H11Msg120_009DA84F *m);   // 0xA80528
extern "C" __declspec(dllimport) int __stdcall DispatchMessageA_009DA84F(const H11Msg120_009DA84F *m);   // 0xA80524
extern "C" __declspec(dllimport) int __stdcall PeekMessageA_009DA84F(H11Msg120_009DA84F *m, void *hwnd, uint32_t min, uint32_t max, uint32_t remove);   // 0xA80530
class cWmRun120_009DA84F : public cIGZUnknown { public: virtual void s3_009DA84F(); virtual void s4_009DA84F(); virtual void s5_009DA84F(); virtual void s6_009DA84F(); virtual void s7_009DA84F(); virtual void s8_009DA84F(); virtual void s9_009DA84F(); virtual void s10_009DA84F(); virtual void s11_009DA84F(); virtual void s12_009DA84F(); virtual void s13_009DA84F(); virtual void s14_009DA84F(); virtual void s15_009DA84F(); virtual void Run(); };
class cWinMgr120_009DA84F : public cWmPumpBase_009DA84F
{
public:
	uint32_t Pump(uint32_t a1, cWmRun120_009DA84F *a2, uint32_t a3, uint32_t a4);   // 0x009DA84F
	bool Post9DA90E_009DA84F(uint32_t kind, uint32_t arg, uint32_t extra);   // 0x009DA90E
	bool Shutdown9DA7A1_009DA84F();   // 0x009DA7A1
	void SetCursorPos9DA9A4_009DA84F(int32_t x, int32_t y);   // 0x009DA9A4
	bool Init9DAA1C_009DA84F();   // 0x009DAA1C
	void Init9DB1BC_009DA84F();   // 0x009DB1BC
	void Shut9DB279_009DA84F();   // 0x009DB279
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
	cWmSink120_009DA84F *sink;   // +0x1D4
};

#pragma code_seg(".text$009DA84F")
uint32_t cWinMgr120_009DA84F::Pump(uint32_t a1, cWmRun120_009DA84F *a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_c = Fn9DA71A_009DA84F(0xF);
    bool flag = true;
    uint32_t counter = 0;
    uint32_t result = a3;
    do
    {
        H11Msg120_009DA84F msg;
        while (PeekMessageA_009DA84F(&msg, 0, 0, 0, 1))
        {
            if (msg.message == 0x12)
            {
                PostMessageA_009DA84F(msg.hwnd, 0x12, msg.wParam, msg.lParam);
                result = a4;
                flag = false;
                break;
            }
            if (msg.message == local_c)
            {
                if (msg.wParam == a1)
                {
                    result = msg.lParam;
                    flag = false;
                    break;
                }
                uint32_t c_13 = msg.wParam;
                Dispatch62_009DA84F(c_13, msg.lParam);
            }
            else
            {
                TranslateMessage_009DA84F(&msg);
                DispatchMessageA_009DA84F(&msg);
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
    return result;
}
#pragma code_seg()
// submitted: e5-a; model claude-fable-5-2
