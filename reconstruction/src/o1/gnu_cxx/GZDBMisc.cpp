// flags: o1
// Small helpers of the resource-package (DBPF) record classes next to
// dec/w3_records.cpp and dec/w3_segment.cpp: the shared RAM block's release,
// the record-index key comparison and two trivial constructors. Names are
// inferred.
#include <string.h>
#include <vector>
#include "gzcom.h"

struct tGZDBSharedData
{
	uint8_t *data;
	int32_t refCount;
	uint32_t Release();   // 0x0096D835
};

#pragma code_seg(".text$0096D835")
uint32_t tGZDBSharedData::Release()
{
	if (refCount > 1)
		return --refCount;
	delete[] data;
	delete this;
	return 0;
}

struct KeyTGI
{
	bool operator==(const KeyTGI &other) const;   // 0x0096D895
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

#pragma code_seg(".text$0096D895")
bool KeyTGI::operator==(const KeyTGI &other) const
{
	return type == other.type && group == other.group && instance == other.instance;
}

// a four-byte record that starts zeroed
struct tZeroedWord
{
	tZeroedWord();
	uint32_t value;
};

#pragma code_seg(".text$0096D8BC")
tZeroedWord::tZeroedWord()
{
	memset(this, 0, sizeof(*this));
}

// a record key with its position and size (the elements of the hole set)
struct tKeyedRecord
{
	tKeyedRecord(const tKeyedRecord &other);
	KeyTGI key;
	uint32_t position;
	uint32_t size;
};

#pragma code_seg(".text$0096E78B")
tKeyedRecord::tKeyedRecord(const tKeyedRecord &other) : key(other.key), position(other.position), size(other.size)
{
}

// the record index (a hash table of KeyTGI to record data): its bucket array
// is a vector at +4
struct tHashNode
{
	tHashNode *next;
	KeyTGI key;
};

class tRecordIndex
{
public:
	tHashNode *Find(const KeyTGI &key);   // 0x0096EEA9
protected:
	uint32_t unknown0;
	std::vector<tHashNode *> buckets;   // +0x04
};

#pragma code_seg(".text$0096EEA9")
tHashNode *tRecordIndex::Find(const KeyTGI &key)
{
	tHashNode *node = buckets[key.instance % buckets.size()];
	for (; node; node = node->next)
		if (node->key == key)
			break;
	return node;
}

#pragma code_seg()
