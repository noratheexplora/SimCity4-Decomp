//@@block 0067E3A0
#include <hash_map>
#include <vector>
struct G1286O_0067E3A0 { int a; };
class cGZPersistResourceFactory_0067E3A0 {
public:
	cGZPersistResourceFactory_0067E3A0();
	virtual ~cGZPersistResourceFactory_0067E3A0();
	int f4, f8, fc;
};
class G1286_0067E3A0 : public cGZPersistResourceFactory_0067E3A0 {
public:
	G1286_0067E3A0();
	virtual void v1();
	bool f10;
	bool f11;
	std::hash_map<unsigned long, std::vector<G1286O_0067E3A0*> > m;
};
#pragma code_seg(".text$0067E3A0")
G1286_0067E3A0::G1286_0067E3A0() : f10(true), f11(false) {}
#pragma code_seg()





