// flags: o1
class cMade
{
public:
	cMade();   // 0x00985148
	char pad[0x30];
};

#pragma code_seg(".text$009851C7")
cMade *CreateMade()
{
	return new cMade();
}
#pragma code_seg()
