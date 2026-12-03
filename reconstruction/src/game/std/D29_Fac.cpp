// d14 locale-facet-family deleting destructors (??_G), /O2 (nop-padded); classes are stand-ins, names inferred
struct d14F0 { d14F0() {} virtual ~d14F0() {} };   // 0x009DD9C0 (inline dtor)
struct d14F0b { d14F0b() {} virtual ~d14F0b(); };   // dtor 0x009DD7F0
struct d14F1 : d14F0b { d14F1() {} __declspec(noinline) virtual ~d14F1() {} };   // dtor 0x009EC170
struct d14G9EC320 : d14F0b { d14G9EC320() {} __declspec(noinline) virtual ~d14G9EC320() {} };   // dtor 0x9EC320
struct d14G9EC370 : d14F0b { d14G9EC370() {} __declspec(noinline) virtual ~d14G9EC370() {} };   // dtor 0x9EC370
struct d14G9EC4B0 : d14F0b { d14G9EC4B0() {} __declspec(noinline) virtual ~d14G9EC4B0() {} };   // dtor 0x9EC4B0
struct d14G9EC4F0 : d14F0b { d14G9EC4F0() {} __declspec(noinline) virtual ~d14G9EC4F0() {} };   // dtor 0x9EC4F0
struct d14G9EB3E0 : d14F0b { d14G9EB3E0() {} __declspec(noinline) virtual ~d14G9EB3E0() {} };   // dtor 0x9EB3E0
struct d14G9EC160 : d14F0b { d14G9EC160() {} __declspec(noinline) virtual ~d14G9EC160() {} };   // dtor 0x9EC160

template <class T> struct d29Mk { static T *Make() { return new T; } };
template struct d29Mk<d14F0>;
template struct d29Mk<d14F0b>;
template struct d29Mk<d14F1>;
template struct d29Mk<d14G9EC320>;
template struct d29Mk<d14G9EC370>;
template struct d29Mk<d14G9EC4B0>;
template struct d29Mk<d14G9EC4F0>;
template struct d29Mk<d14G9EB3E0>;
template struct d29Mk<d14G9EC160>;
// @place 009DD800 ??_Gd14F1@@UAEPAXI@Z
// @place 009DD9C0 ??_Gd14F0@@UAEPAXI@Z
// @place 009DD920 ??_Gd14F0b@@UAEPAXI@Z
// @place 009DD940 ??_Gd14G9EC320@@UAEPAXI@Z
// @place 009DD960 ??_Gd14G9EC370@@UAEPAXI@Z
// @place 009DD980 ??_Gd14G9EC4B0@@UAEPAXI@Z
// @place 009DD9A0 ??_Gd14G9EC4F0@@UAEPAXI@Z
// @place 009DD9E0 ??_Gd14G9EB3E0@@UAEPAXI@Z
// @place 009DDA00 ??_Gd14G9EC160@@UAEPAXI@Z
