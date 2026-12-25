// Reads the saved data of one budget department (006F7BA0). Member names are inferred from use;
// before version 5 (member +0x10: version 6) the fractions were saved as percentages.
class cIGZSerializable;
class cIGZIStream
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetUint8(unsigned char &value);                             // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool GetSint32(int &value);                                      // +0x20
	virtual bool GetUint32(unsigned int &value);                             // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual bool GetFloat32(float &value);                                   // +0x30
};
bool __cdecl SC4ReadGZSerializable(cIGZIStream *stream, unsigned int interfaceId, cIGZSerializable **object, int);   // 0x005D9730

struct cDepartmentData
{
	float fraction_0x00;
	float fraction_0x04;
	float fraction_0x08;
	int value_0x0c;
	float fraction_0x10;
	char pad_0x14[0x44 - 0x14];
	unsigned char flag_0x44;
	int value_0x48;
	cIGZSerializable *object_0x4c;
	cIGZSerializable *object_0x50;
	float fraction_0x54;
	float value_0x58;
	unsigned int value_0x5c;
};
#pragma code_seg(".text$006F7BA0")
bool __stdcall ReadDepartmentData(cIGZIStream *stream, cDepartmentData *data, unsigned short version)
{
	float value;
	if (version >= 5)
	{
		stream->GetFloat32(value);
		data->fraction_0x00 = value;
		stream->GetFloat32(value);
		data->fraction_0x04 = value;
		stream->GetFloat32(value);
		data->fraction_0x08 = value;
	}
	else
	{
		stream->GetFloat32(value);
		data->fraction_0x00 = value * 0.01f;
		stream->GetFloat32(value);
		data->fraction_0x04 = value * 0.01f;
		stream->GetFloat32(value);
		data->fraction_0x08 = value * 0.01f;
	}
	stream->GetSint32(data->value_0x0c);
	if (version >= 6)
	{
		stream->GetFloat32(value);
		data->fraction_0x10 = value;
	}
	else
	{
		stream->GetFloat32(value);
		data->fraction_0x10 = value * 0.01f;
	}
	stream->GetUint8(data->flag_0x44);
	stream->GetSint32(data->value_0x48);
	SC4ReadGZSerializable(stream, 0x223e2b67, &data->object_0x4c, 0);
	SC4ReadGZSerializable(stream, 0x223e2b67, &data->object_0x50, 0);
	if (version >= 5)
	{
		stream->GetFloat32(value);
		data->fraction_0x54 = value;
	}
	else
	{
		stream->GetFloat32(value);
		data->fraction_0x54 = value * 0.01f;
	}
	stream->GetFloat32(data->value_0x58);
	stream->GetUint32(data->value_0x5c);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
