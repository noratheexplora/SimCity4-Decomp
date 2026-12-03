struct B { ~B(); };
struct cSCPropertyHolder { virtual void v(); int pad; B m; ~cSCPropertyHolder(); };
#pragma code_seg(".text$005FF150")
cSCPropertyHolder::~cSCPropertyHolder() { }
#pragma code_seg()
