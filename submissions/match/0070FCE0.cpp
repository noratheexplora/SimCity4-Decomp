extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct TrafficNode {
    char pad_0x00[6];
    unsigned char type;
    char pad_0x07[5];
    unsigned long volumes[2];         // +0x0c
    TrafficNode* next;               // +0x14
};
struct TrafficRow { TrafficNode** cells; int pad_0x04, pad_0x08; };
class cSC4TrafficSimulator {
public:
    char pad_0x00[0x60];
    short needsUpdate;               // +0x60
    char pad_0x62[0x1a];
    TrafficRow* nodes;               // +0x7c
    char pad_0x80[0x114];
    int maxX;                        // +0x194
    int maxZ;                        // +0x198
    void ClearVolumes();
};
#pragma code_seg(".text$0070FCE0")
void cSC4TrafficSimulator::ClearVolumes()
{
    needsUpdate = 1;
    for (int x = 0; x <= maxX; x++)
        for (int z = 0; z <= maxZ; z++)
            for (TrafficNode* node = nodes[x].cells[z]; node; node = node->next)
                for (int i = 0; i < 2; i++)
                    node->volumes[i] = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
