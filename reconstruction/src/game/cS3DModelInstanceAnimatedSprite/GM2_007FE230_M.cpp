struct VB { virtual void pick() = 0; };
struct A { virtual void a() = 0; };
template <int I> struct DV : A, virtual VB
{
	DV() {}
	virtual void pick();
};
template struct DV<0>;
// @place 007FE230 ?pick@?$DV@$0A@@@$4PPPPPPPM@A@AEXXZ
