struct Sub { void F005ee9c0(); };
struct cSC4PropOccupantVisualEffect {
	char pad[0x63];
	unsigned char state;
	void SetState(unsigned int s);
};
#pragma code_seg(".text$005EF2C0")
void cSC4PropOccupantVisualEffect::SetState(unsigned int s)
{
	if (s != state) {
		state = (unsigned char)s;
		((Sub *)((char *)this - 4))->F005ee9c0();
	}
}
#pragma code_seg()
