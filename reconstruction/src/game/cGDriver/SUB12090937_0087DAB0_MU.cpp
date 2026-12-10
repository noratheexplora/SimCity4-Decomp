extern "C" __declspec(dllimport) void __stdcall glGetIntegerv_0087DAB0(unsigned pname, int *params);
struct cRect_0087DAB0 { int x1, y1, x2, y2; };
class cGDriverV_0087DAB0 { public: char pad[4]; cRect_0087DAB0 GetViewport(); cRect_0087DAB0 GetViewport2_0087DAB0(); };
#pragma code_seg(".text$0087DAB0")
cRect_0087DAB0 cGDriverV_0087DAB0::GetViewport()
{
	int v[4];
	glGetIntegerv_0087DAB0(0x0BA2, v);
	cRect_0087DAB0 r;
	r.x1 = v[0];
	r.y1 = v[1];
	r.x2 = v[0] + v[2];
	r.y2 = v[1] + v[3];
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
