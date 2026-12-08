extern "C" __declspec(dllimport) unsigned __stdcall SetErrorMode(unsigned);
struct G35A { char f; G35A* M(); };
struct G35Itf { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int M28(); };
struct G35B { char pad[0x50]; G35Itf* p; int M(); };
int G35Fallback();
#pragma code_seg(".text$005F8940")
void F5F8940() { SetErrorMode(0x8003); }
#pragma code_seg(".text$0075C9D0")
G35A* G35A::M() { f = 1; return this; }
#pragma code_seg()
