// flags: o1
// A record of three strings (names inferred): constructor and destructor. The string type here is the
// 0x14-byte string whose constructor is at 0x00578390 and whose destructor is the game-code one at 0x00414250.
class cStr14
{
public:
	cStr14();    // 0x00578390
	~cStr14();   // 0x00414250
private:
	char data[0x14];
};

class cTriStr
{
public:
	cTriStr();
	~cTriStr();
private:
	cStr14 a, b, c;
};

#pragma code_seg(".text$0094D147")
cTriStr::cTriStr()
{
}
#pragma code_seg()
