#include <vector>
typedef unsigned int uint32_t;

class cISCPropertyHolder;
bool GetPropertyUint32(cISCPropertyHolder *holder, uint32_t id, uint32_t *value);                     // 0x005FD480
bool GetPropertyUint32Array(cISCPropertyHolder *holder, uint32_t id, std::vector<uint32_t> &values);   // 0x005FF510
uint32_t GetAllModelInstanceIDs(std::vector<uint32_t> &values, uint32_t kind, uint32_t start, uint32_t zoom,
	int rotation, int modelRotation, bool absolute, uint32_t *type, uint32_t *group);                 // 0x00496830
uint32_t GetRotationIndex(uint32_t zoomIndex, uint32_t rotation);                                      // 0x005F8AB0
extern int gDetailLevel;               // 0x00B216FC
extern uint32_t gZoomIndices[][5];     // 0x00B094A4

// Same file as the caller below: cl expands it there for the constant kinds.
#pragma code_seg(".text$00496830")
uint32_t GetAllModelInstanceIDs(std::vector<uint32_t> &values, uint32_t kind, uint32_t start, uint32_t zoom,
	int rotation, int modelRotation, bool absolute, uint32_t *type, uint32_t *group)
{
	uint32_t typeId = 0;
	uint32_t groupId = 0;
	uint32_t instance = 0;
	uint32_t zoomIndex = gZoomIndices[gDetailLevel][zoom];
	switch (kind)
	{
	case 0x27812820:
		typeId = values[start];
		groupId = values[start + 1];
		instance = values[start + 2];
		break;
	case 0x27812821:
	{
		int turns = rotation * 3;
		if (!absolute)
			turns += modelRotation;
		typeId = values[start];
		groupId = values[start + 1];
		uint32_t base = values[start + 2];
		if (base == 0)
			instance = 0;
		else
			instance = base + zoomIndex * 0x100 + (turns % 4) * 0x10;
		break;
	}
	case 0x27812822:
	{
		int turns = rotation * 3;
		if (!absolute)
			turns += modelRotation;
		uint32_t index = GetRotationIndex(zoomIndex, turns % 4);
		typeId = values[start];
		groupId = values[start + 1];
		instance = values[start + index + 2];
		break;
	}
	case 0x27812823:
		typeId = values[start];
		groupId = values[start + 1];
		instance = values[start + zoomIndex + 2];
		break;
	}
	if (type)
		*type = typeId;
	if (group)
		*group = groupId;
	return instance;
}
#pragma code_seg()
#pragma code_seg(".text$00496C90")
void GetModelInstanceIDs(std::vector<uint32_t> &instances, std::vector<float> *offsets, cISCPropertyHolder *holder,
	bool alternate, uint32_t zoom, int rotation, int modelRotation, bool absolute, uint32_t state, uint32_t *type, uint32_t *group)
{
	std::vector<uint32_t> values;
	instances.erase(instances.begin(), instances.end());
	if (offsets)
		offsets->erase(offsets->begin(), offsets->end());
	uint32_t zoomMask;
	if (GetPropertyUint32(holder, 0x0abfc024, &zoomMask) && !(zoomMask & (1 << zoom)))
		return;
	uint32_t base = alternate ? 0x100 : 0;
	if (GetPropertyUint32Array(holder, base + 0x27812820, values))
	{
		instances.push_back(GetAllModelInstanceIDs(values, 0x27812820, 0, zoom, rotation, modelRotation, absolute, type, group));
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812821, values))
	{
		instances.push_back(GetAllModelInstanceIDs(values, 0x27812821, 0, zoom, rotation, modelRotation, absolute, type, group));
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812822, values))
	{
		instances.push_back(GetAllModelInstanceIDs(values, 0x27812822, 0, zoom, rotation, modelRotation, absolute, type, group));
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812823, values))
	{
		instances.push_back(GetAllModelInstanceIDs(values, 0x27812823, 0, zoom, rotation, modelRotation, absolute, type, group));
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812824, values))
	{
		uint32_t count = values.size();
		uint32_t index = 0;
		while (index + 4 < count)
		{
			uint32_t recordState = values[index++];
			int x = values[index++];
			int y = values[index++];
			int z = values[index++];
			uint32_t kind = values[index++];
			uint32_t length;
			if (kind == 0x27812820 || kind == 0x27812821)
				length = 3;
			else if (kind == 0x27812822)
				length = 30;
			else if (kind == 0x27812823)
				length = 5;
			else
				return;
			if (index + length > count)
				return;
			if (recordState == state)
			{
				instances.push_back(GetAllModelInstanceIDs(values, kind, index, zoom, rotation, modelRotation, absolute, type, group));
				if (offsets)
				{
					float offsetX = (float)(x * (1.0 / 65536.0));
					float offsetY = (float)(y * (1.0 / 65536.0));
					float offsetZ = (float)(z * (1.0 / 65536.0));
					offsets->push_back(offsetX);
					offsets->push_back(offsetY);
					offsets->push_back(offsetZ);
				}
			}
			index += length;
		}
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812825, values))
	{
		instances.push_back(GetAllModelInstanceIDs(values, 0x27812821, 0, zoom, rotation, modelRotation, absolute, type, group) + (state << 16));
		if (offsets)
			offsets->assign(3, 0.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ModelMakerUtility/MB_00496830_MU.cpp
// merge-vas: 00496C90
