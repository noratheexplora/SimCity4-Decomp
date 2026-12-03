//@@block 005ED0C0
extern int DAT_00b231a0_005ED0C0;
class cGZPersistResource_005ED0C0
{
public:
	cGZPersistResource_005ED0C0();
	virtual ~cGZPersistResource_005ED0C0();
	int m4[7];
};
struct V1291_005ED0C0_005ED0C0
{
	int x, y, z;
	V1291_005ED0C0_005ED0C0() : x(DAT_00b231a0_005ED0C0), y(DAT_00b231a0_005ED0C0), z(DAT_00b231a0_005ED0C0) {}
};
class G1291_005ED0C0_005ED0C0 : public cGZPersistResource_005ED0C0
{
public:
	G1291_005ED0C0_005ED0C0();
	virtual ~G1291_005ED0C0_005ED0C0();
	V1291_005ED0C0_005ED0C0 v[4];
};
#pragma code_seg(".text$005ED0C0")
G1291_005ED0C0_005ED0C0::G1291_005ED0C0_005ED0C0()
{
}
#pragma code_seg()



