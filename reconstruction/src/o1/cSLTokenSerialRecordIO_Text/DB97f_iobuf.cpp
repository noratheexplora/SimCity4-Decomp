// flags: o1
// cIoBuf constructor from a property record (0x0097EE84): calls the primary
// base constructor (0x0097EB78) with the record, stores the vtable 0x00AD99E8
// over the base's vptr and returns this.
typedef unsigned int uint32_t;

class cIGZPropertyRecord;

class h13IoBufBase
{
public:
	h13IoBufBase(cIGZPropertyRecord *record);   // 0x0097EB78
	virtual void BaseSlot00();
};

class h13IoBuf : public h13IoBufBase
{
public:
	h13IoBuf(cIGZPropertyRecord *record);
	virtual void Slot00();
	virtual void Slot01();
	virtual void Slot02();
	virtual void Slot03();
	virtual void Slot04();
	virtual void Slot05();
	virtual void Slot06();
	virtual void Slot07();
	virtual void Slot08();
	virtual void Slot09();
	virtual void Slot10();
	virtual void Slot11();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void Slot15();
	virtual void Slot16();
	virtual void Slot17();
	virtual void Slot18();
	virtual void Slot19();
	virtual void Slot20();
	virtual void Slot21();
};

#pragma code_seg(".text$0097EE84")
h13IoBuf::h13IoBuf(cIGZPropertyRecord *record)
	: h13IoBufBase(record)
{
}

#pragma code_seg()
