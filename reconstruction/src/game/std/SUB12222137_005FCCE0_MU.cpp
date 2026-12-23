//@@block 005FCCE0
#include <string>
#include <hash_map>
// codegen-only: bodiless trait, plain form tested (0.518). The game's string copy constructor (0x00408A20, range body 0x00408420) copies char by char,
// not with memmove as this STLport configuration does.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

// The script stack interface; value accessors take a stack index, negative from the top.
class cIScriptStack_005FCCE0
{
public:
	S4 S1 S1
	virtual int GetTop();                       // +0x18
	S4
	virtual void Pop(int count);                // +0x2c
	S4 S4 S1 S1 S1
	virtual float ToNumber(int index);          // +0x5c
	virtual const char *ToText(int index);      // +0x60
	S4 S1
	virtual void PushNil();                     // +0x78
	S16 S16
	virtual int NextElement(int tableIndex);    // +0xfc
};

typedef std::hash_map<std::string, int> NameValueMap_005FCCE0;

inline int RoundToInt_005FCCE0(float value)
{
	value += 12582912.0f;
	return reinterpret_cast<int &>(value) - 0x4B400000;
}

#pragma code_seg(".text$005FCCE0")
bool ReadNameValueTable_005FCCE0(cIScriptStack_005FCCE0 *stack, NameValueMap_005FCCE0 &values, int tableIndex)
{
	values.clear();
	if (tableIndex < 0)
		tableIndex = stack->GetTop() + tableIndex + 1;
	stack->PushNil();
	while (stack->NextElement(tableIndex))
	{
		values.insert(NameValueMap_005FCCE0::value_type(stack->ToText(-2), RoundToInt_005FCCE0(stack->ToNumber(-1))));
		stack->Pop(1);
	}
	return !values.empty();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
