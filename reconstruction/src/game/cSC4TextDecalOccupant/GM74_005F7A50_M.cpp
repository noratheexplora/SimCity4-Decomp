struct G74O_Dec_005F7A50 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
	virtual void Move(int id, void* pos);
};
struct G74O_Occ_005F7A50 {
	char pad[0x84];
	int idA;
	int idB;
	unsigned char active;
	char pad2[3]; int pad3;
	char pos[0x20];
	G74O_Dec_005F7A50* decA;
	G74O_Dec_005F7A50* decB;
	void MoveDecal();
};
#pragma code_seg(".text$005F7A50")
void G74O_Occ_005F7A50::MoveDecal()
{
	if (active) {
		if (idA != -1) decA->Move(idA, pos);
		if (idB != -1) decB->Move(idB, pos);
	}
}
#pragma code_seg()
