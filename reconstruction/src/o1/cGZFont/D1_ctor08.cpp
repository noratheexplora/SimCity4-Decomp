// flags: o1
// MATCH 00897722 cClass08CDA30B::cClass08CDA30B: orig 38 B (class layout inferred)
typedef unsigned char uint8_t;
void InitStatics08();   // 0x0089618D
extern uint8_t gInit08;   // 0x00B5C418

struct cBase08
{
	cBase08() : f4(0) {}
	virtual ~cBase08() {}
	int f4;
};
class cClass08CDA30B : public cBase08
{
public:
	cClass08CDA30B();
	virtual ~cClass08CDA30B() {}
};

#pragma code_seg(".text$00897722")
cClass08CDA30B::cClass08CDA30B()
{
	if (!gInit08)
	{
		InitStatics08();
		gInit08 = 1;
	}
}
#pragma code_seg()
