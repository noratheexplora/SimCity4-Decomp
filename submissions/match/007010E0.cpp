struct cS3DVector3 { float x, y, z; };

class cISCPropertyHolder
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool HasProperty(int type);  // +0x0C
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();  // +0x18
	virtual unsigned int GetType();                // +0x1C
	virtual void GetPosition(cS3DVector3 *position);  // +0x20
};

struct SC4RectFloat
{
	float left, top, right, bottom;
	bool Contains(float x, float z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};

extern float DAT_00b4afc0;

class cOccupantFilterInRect
{
public:
	bool IsOccupantIncluded(cISC4Occupant *occupant);

private:
	char pad_0x00[0xC];
	SC4RectFloat mBounds;  // +0x0C
	int mOccupantType;     // +0x1C, 0 = any
};

#pragma code_seg(".text$007010E0")
bool cOccupantFilterInRect::IsOccupantIncluded(cISC4Occupant *occupant)
{
	if (occupant->GetType() != 0xa823821e)
		return false;
	cS3DVector3 position;
	position.x = DAT_00b4afc0;
	position.y = DAT_00b4afc0;
	position.z = DAT_00b4afc0;
	occupant->GetPosition(&position);
	if (!mBounds.Contains(position.x, position.z))
		return false;
	if (mOccupantType && !occupant->AsPropertyHolder()->HasProperty(mOccupantType))
		return false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
