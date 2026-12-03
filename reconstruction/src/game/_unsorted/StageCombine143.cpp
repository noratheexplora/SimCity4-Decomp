// Texture stage combiner translation of the Direct3D 7 driver (nSGLDX7, names inferred):
// pushes one texture stage's cached RGB / alpha combine state to the device.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

// IDirect3DDevice7::SetTextureStageState is slot 37 (+0x94)
class IDev37 : public Fill<37>
{
public:
	virtual long __stdcall SetTextureStageState(uint32_t stage, uint32_t type, uint32_t value) = 0;
};

struct sArgTab { uint16_t v; uint16_t pad; };
extern const sArgTab kArgTab[];   // 0x00AC4604

struct sStageC
{
	char pad0[0x24];
	uint32_t rgbMode;        // +0x24
	uint32_t alphaMode;      // +0x28
	uint32_t rgbSource[3];   // +0x2C
	uint32_t alphaSource[3]; // +0x38
	uint32_t rgbOperand[3];  // +0x44
	uint32_t alphaOperand[3];// +0x50
	uint32_t rgbScale;       // +0x5C
	uint32_t alphaScale;     // +0x60
	long ApplyRgb(uint32_t stage, IDev37 *dev);     // 0x00882100
	long ApplyAlpha(uint32_t stage, IDev37 *dev);   // 0x00882300
};

#pragma code_seg(".text$00882100")
long sStageC::ApplyRgb(uint32_t stage, IDev37 *dev)
{
	uint32_t o0 = rgbOperand[0];
	uint32_t a0 = kArgTab[rgbSource[0]].v;
	if (o0 == 3)
		a0 |= 0x10;
	else if (o0 == 4)
		a0 |= 0x20;
	else if (o0 == 5)
		a0 |= 0x30;
	dev->SetTextureStageState(stage, 2, (uint16_t)a0);
	uint32_t o1 = rgbOperand[1];
	uint32_t a1 = kArgTab[rgbSource[1]].v;
	if (o1 == 3)
		a1 |= 0x10;
	else if (o1 == 4)
		a1 |= 0x20;
	else if (o1 == 5)
		a1 |= 0x30;
	dev->SetTextureStageState(stage, 3, (uint16_t)a1);
	uint32_t op;
	switch (rgbMode)
	{
	case 0:
		return dev->SetTextureStageState(stage, 1, 2);
	case 1:
		if (rgbScale == 0)
			op = 4;
		else if (rgbScale == 1)
			op = 5;
		else if (rgbScale == 2)
			op = 6;
		return dev->SetTextureStageState(stage, 1, op);
	case 2:
		return dev->SetTextureStageState(stage, 1, 7);
	case 3:
		op = 8 + (rgbScale != 0);
		return dev->SetTextureStageState(stage, 1, op);
	case 4:
		switch (rgbSource[2])
		{
		case 0:
			op = 0xD;
			break;
		case 1:
			op = 0x10;
			break;
		case 2:
			op = 0xE;
			break;
		case 3:
			op = 0xC;
			break;
		}
		return dev->SetTextureStageState(stage, 1, op);
	case 5:
		return dev->SetTextureStageState(stage, 1, 0x18);
	default:
		return dev->SetTextureStageState(stage, 1, 1);
	}
	return dev->SetTextureStageState(stage, 1, op);
}

#pragma code_seg(".text$00882300")
long sStageC::ApplyAlpha(uint32_t stage, IDev37 *dev)
{
	uint32_t o0 = alphaOperand[0];
	uint32_t a0 = kArgTab[alphaSource[0]].v;
	if (o0 == 5)
		a0 |= 0x10;
	dev->SetTextureStageState(stage, 5, (uint16_t)a0);
	uint32_t o1 = alphaOperand[1];
	uint32_t a1 = kArgTab[alphaSource[1]].v;
	if (o1 == 5)
		a1 |= 0x10;
	dev->SetTextureStageState(stage, 6, (uint16_t)a1);
	uint32_t op;
	switch (alphaMode)
	{
	case 0:
		return dev->SetTextureStageState(stage, 4, 2);
	case 1:
		if (alphaScale == 0)
			op = 4;
		else if (alphaScale == 1)
			op = 5;
		else if (alphaScale == 2)
			op = 6;
		return dev->SetTextureStageState(stage, 4, op);
	case 2:
		return dev->SetTextureStageState(stage, 4, 7);
	case 3:
		op = 8 + (alphaScale != 0);
		return dev->SetTextureStageState(stage, 4, op);
	case 4:
		switch (alphaSource[2])
		{
		case 0:
			op = 0xD;
			break;
		case 1:
			op = 0x10;
			break;
		case 2:
			op = 0xE;
			break;
		case 3:
			op = 0xC;
			break;
		}
		return dev->SetTextureStageState(stage, 4, op);
	case 5:
		return dev->SetTextureStageState(stage, 4, 0x18);
	default:
		return dev->SetTextureStageState(stage, 4, 1);
	}
	return dev->SetTextureStageState(stage, 4, op);
}

}
#pragma code_seg()
