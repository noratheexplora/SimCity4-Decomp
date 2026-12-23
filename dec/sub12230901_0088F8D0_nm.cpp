// nSGLDX7 FillFormats (0x0088F8D0): picks the texture pixel format for each of
// the eight driver texture formats from the list of formats the device
// enumerated. Formats 5..7 take an exact match of the format type when there is
// one; otherwise every entry is ranked by how well its bit count and component
// count fit the format, and the first entry of the best rank wins (all zero
// when the list is empty). Names inferred.
#include <vector>
#include <string.h>
typedef unsigned int uint32_t;

namespace nSGLDX7
{
// an enumerated texture format: the DDPIXELFORMAT part, then its size, its
// component count and the driver format type
struct s28
{
	uint32_t format[7];
	uint32_t bits;         // +0x1C
	uint32_t components;   // +0x20
	uint32_t type;         // +0x24
};

uint32_t GDVertexElementSize(uint32_t type);   // 0x0088BD20
int ComponentSize(uint32_t type);              // 0x0088BCD0

void FillFormats(const std::vector<s28> *list, s28 *formats);   // 0x0088F8D0

#pragma code_seg(".text$0088F8D0")
void FillFormats(const std::vector<s28> *list, s28 *formats)
{
	const s28 *first = list->begin();
	const s28 *last = list->end();
	std::vector<s28> candidates;
	uint32_t type;
	for (int i = 0; i < 8; i++)
	{
		uint32_t element = i;
		if (i >= 5 && i <= 7)
		{
			switch (i)
			{
			case 5:
				type = 9;
				element = 3;
				break;
			case 6:
				type = 0xB;
				element = 2;
				break;
			case 7:
				type = 0xD;
				element = 2;
				break;
			}
			const s28 *p;
			for (p = first; p != last; ++p)
				if (p->type == type)
					break;
			if (p != last)
			{
				formats[i] = *p;
				continue;
			}
		}
		uint32_t size = GDVertexElementSize(element);
		int count = ComponentSize(element);
		uint32_t rank = 0;
		s28 best;
		best.components = 0;
		best.bits = 0;
		candidates.clear();
		for (const s28 *e = first; e != last; ++e)
		{
			switch (rank)
			{
			case 0:
				rank = 0;
				candidates.push_back(*e);
			case 1:
				if (e->bits < size && (rank < 1 || e->bits >= best.bits))
				{
					if (rank < 1 || e->bits > best.bits)
						candidates.clear();
					best = *e;
					rank = 1;
					candidates.push_back(*e);
				}
			case 2:
				if (e->bits > size && (rank < 2 || e->bits <= best.bits))
				{
					if (rank < 2 || e->bits < best.bits)
						candidates.clear();
					best = *e;
					rank = 2;
					candidates.push_back(*e);
				}
			case 3:
				if (e->bits == size)
				{
					if (rank < 3)
						candidates.clear();
					best = *e;
					rank = 3;
					candidates.push_back(*e);
				}
			case 4:
				if (count > 0 && e->components > 0 && e->components < (uint32_t)count
					&& (rank < 4 || e->components >= best.components))
				{
					if (rank < 4 || e->components > best.components)
						candidates.clear();
					best = *e;
					rank = 4;
					candidates.push_back(*e);
				}
			case 5:
				if (count > 0 && e->components > (uint32_t)count
					&& (rank < 5 || e->components <= best.components))
				{
					if (rank < 5 || e->components < best.components)
						candidates.clear();
					best = *e;
					rank = 5;
					candidates.push_back(*e);
				}
			case 6:
				if (count > 0 && e->components == (uint32_t)count)
				{
					if (rank < 6)
						candidates.clear();
					best = *e;
					rank = 6;
					candidates.push_back(*e);
				}
			case 7:
				if (e->components == (uint32_t)count && e->bits == size)
				{
					if (rank < 7)
						candidates.clear();
					best = *e;
					rank = 7;
					candidates.push_back(*e);
				}
			}
		}
		if (candidates.empty())
			formats[i] = s28();
		else
			formats[i] = candidates.front();
	}
}
#pragma code_seg()

}  // namespace nSGLDX7

// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft collapsed the rank switch (8 fall-through cases with best-candidate tie rules) into approximate ifs and misread the slot 5..7 exact-type lookup
// improves: 0088F8D0
