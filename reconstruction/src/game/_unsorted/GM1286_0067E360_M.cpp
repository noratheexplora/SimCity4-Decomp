//@@block 0067E360
#include <hash_map>
#include <vector>
struct G1286O_0067E360 { int a; };
class cGZPersistResourceFactory_0067E360 {
public:
	cGZPersistResourceFactory_0067E360();
	virtual ~cGZPersistResourceFactory_0067E360();
	int f4, f8, fc;
};
class G1286_0067E360 : public cGZPersistResourceFactory_0067E360 {
public:
	G1286_0067E360();
	virtual void v1();
	bool f10;
	bool f11;
	std::hash_map<unsigned long, std::vector<G1286O_0067E360*> > m;
};
#pragma code_seg(".text$0067E360")
G1286_0067E360::G1286_0067E360() : f10(true), f11(false) {}
#pragma code_seg()





