#include <new>
#include <algorithm>
#include <vector>
void *RZSTLAlloc_00704450(unsigned size);   // 0x90CF54
void ThrowLengthError_00704450(const char *what);   // 0x9DD1D0
struct cSLString_00704450
{
	char *start; char *finish; char *endOfStorage;
	cSLString_00704450() {}
	cSLString_00704450(const cSLString_00704450 &src, unsigned pos, unsigned n)
	{
		start = 0; finish = 0; endOfStorage = 0;
		RangeInit_00704450(src.start + pos, src.start + pos + (std::min)(n, (unsigned)(src.finish - src.start) - pos), std::random_access_iterator_tag());
	}
	// codegen-only: noinline copy of 0x408420 (body after the integrated GM1309_00408420_M.cpp, not byte-verified here), visible so cl knows the tag temporary does not escape
	__declspec(noinline) void RangeInit_00704450(const char *first, const char *last, const std::random_access_iterator_tag &)
	{
		unsigned size = last - first + 1;
		if (!(size > (unsigned)-1) && size > 0)
		{
			char *block = (char *)RZSTLAlloc_00704450(size);
			start = block;
			finish = block;
			endOfStorage = block + size;
		}
		else
			ThrowLengthError_00704450("basic_string");
		int length = last - first;
		char *dst = start;
		const char *src = first;
		if (0 < length)
		{
			do
			{
				*dst = *src;
				++src;
				++dst;
			}
			while (--length);
		}
		finish = dst;
		*dst = 0;
	}
};
extern "C" int memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memcmp)
inline bool operator==(const cSLString_00704450 &a, const cSLString_00704450 &b)
{
	int length = a.finish - a.start;
	return length == b.finish - b.start && memcmp(a.start, b.start, length) == 0;
}
struct __declspec(novtable) cIGZString
{
	virtual void vfn_0x00_00704450(); virtual void vfn_0x04_00704450(); virtual void vfn_0x08_00704450();
};
class cRZString : public cIGZString, public cSLString_00704450
{
public:
	cRZString(const cRZString &src, unsigned pos = 0, unsigned n = (unsigned)-1) : cSLString_00704450(src, pos, n), refCount(0) {}
	virtual ~cRZString();
	int refCount;
};
typedef std::vector<cRZString> NameVector_00704450;
struct AgentNode_00704450 { unsigned color; AgentNode_00704450 *parent; AgentNode_00704450 *left; AgentNode_00704450 *right; int pad_0x10[2]; cRZString name; };
struct AgentTree_00704450 { AgentNode_00704450 *header; int pad_0x4[2]; };
struct cSC4Simulator_00704450
{
	char pad_0x0[0x114];
	AgentTree_00704450 agents[11];   // +0x114
	void CollectAgentNames(NameVector_00704450 &out);
};
#pragma code_seg(".text$00704450")
void cSC4Simulator_00704450::CollectAgentNames(NameVector_00704450 &out)
{
	out.erase(out.begin(), out.end());
	AgentTree_00704450 *tree = agents;
	int left = 11;
	do
	{
		for (AgentNode_00704450 *node = tree->header->left; node != tree->header;)
		{
			const cRZString &name = node->name;
			NameVector_00704450::iterator end = out.end();
			if (std::find(out.begin(), end, name) == end)
				out.push_back(name);
			AgentNode_00704450 *next = node;
			if (next->right)
			{
				next = next->right;
				while (next->left)
					next = next->left;
			}
			else
			{
				AgentNode_00704450 *up = next->parent;
				if (next == up->right)
				{
					do
					{
						next = up;
						up = up->parent;
					}
					while (next == up->right);
				}
				if (next->right != up)
					next = up;
			}
			node = next;
		}
		++tree;
	}
	while (--left);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
