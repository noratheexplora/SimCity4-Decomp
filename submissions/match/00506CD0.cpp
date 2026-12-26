// flags: /O2 /G6
struct tRect_00506CD0
{
	float left, top, right, bottom;
	void Expand(float amount) { left -= amount; top -= amount; right += amount; bottom += amount; }
};
struct cViewer_00506CD0
{
	const tRect_00506CD0 &GetBounds() const { return bounds; }
	char pad_0x00[0x3ec];
	tRect_00506CD0 bounds;
};
extern cViewer_00506CD0 *DAT_00b43dd8;
class cSC4AutomataManager_00506CD0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void UpdateZoomAndRotation(); // +0xf0
	bool HandleViewChanged();
	char pad_0x04[0x10];
	tRect_00506CD0 viewBounds;
	tRect_00506CD0 previousBounds;
};
#pragma code_seg(".text$00506CD0")
bool cSC4AutomataManager_00506CD0::HandleViewChanged()
{
	previousBounds = viewBounds;
	viewBounds = DAT_00b43dd8->GetBounds();
	viewBounds.Expand(64.0f);
	UpdateZoomAndRotation();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
