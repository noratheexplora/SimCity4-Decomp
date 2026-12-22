#include <vector>
// cSC4LotConfiguration::ConvertObjectArrayToProperties_004783A0 (004783A0)
typedef unsigned int uint32_004783A0;
struct cSC4LotConfigurationObject_004783A0
{
    unsigned char type;
    unsigned char field_0x01;
    unsigned char rotation;
    unsigned char hasRotationFlag;
    float x, y, z;
    float minX, minZ, maxX, maxZ;
    uint32_004783A0 field_0x20;
    uint32_004783A0 field_0x24;
    std::vector<uint32_004783A0> ids;      // +0x28
};
class cISCPropertyHolder_004783A0;
void SetPropertyValue_004783A0(cISCPropertyHolder_004783A0 *holder, uint32_004783A0 property, const std::vector<uint32_004783A0> &values); // 0x5FE6B0

#pragma code_seg(".text$004783A0")
void ConvertObjectArrayToProperties_004783A0(cISCPropertyHolder_004783A0 *holder, std::vector<cSC4LotConfigurationObject_004783A0> &objects)
{
    int written = 0;
    int count = objects.size();
    for (int i = 0; i < count; ++i)
    {
        cSC4LotConfigurationObject_004783A0 &object = objects[i];
        std::vector<uint32_004783A0> values;
        if (object.type != 3)
        {
            values.clear();
            values.push_back(object.type);
            values.push_back(object.field_0x01);
            if (object.hasRotationFlag)
                values.push_back(object.rotation | 0x80000000);
            else
                values.push_back(object.rotation);
            if (object.type != 1 || object.y < 0.0f)
                object.y = 0.0f;
            values.push_back((int)(object.x * 65536.0));
            values.push_back((int)(object.y * 65536.0));
            values.push_back((int)(object.z * 65536.0));
            values.push_back((int)(object.maxX * 65536.0));
            values.push_back((int)(object.maxZ * 65536.0));
            values.push_back((int)(object.minX * 65536.0));
            values.push_back((int)(object.minZ * 65536.0));
            values.push_back(object.field_0x20);
            values.push_back(object.field_0x24);
            for (int j = 0, idCount = object.ids.size(); j < idCount; ++j)
                values.push_back(object.ids[j]);
            SetPropertyValue_004783A0(holder, 0x88edc900 + written++, values);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
