//@@block 004F12E0
#include <hash_map>
#include <vector>
#include <list>
struct G1286O_004F12E0 { int a; };
class __declspec(novtable) I_004F12E0 {
public:
	virtual void v0() = 0;
};
class G1286_004F12E0 : public I_004F12E0 {
public:
	G1286_004F12E0(int a);
	virtual void v0();
	int f4;
	std::hash_map<unsigned long, std::vector<G1286O_004F12E0*> > m;
	std::list<int> l;
	int f20;
	int f24;
};
#pragma code_seg(".text$004F12E0")
G1286_004F12E0::G1286_004F12E0(int a) : f4(0), f20(0), f24(a) {}
#pragma code_seg()





