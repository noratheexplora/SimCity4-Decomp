#include <vector>

// search node of the water path finder: packed cell and link to the node it was reached from
struct cPathNode
{
    unsigned short cell;    // x in the high byte, z in the low byte
    unsigned short pad_0x2;
    cPathNode *previous;
};

inline void UnpackCell(unsigned short cell, unsigned int &x, unsigned int &z)
{
    x = cell >> 8;
    z = cell & 0xff;
}

// The function, node and member names are inferred; the class is that of the caller 0x00725170.
class cSC4WaterPathFinder
{
public:
    void EncodePath(cPathNode *last, std::vector<unsigned char> &out, int &count, bool forward);
};

// Writes a node list as start cell plus 2-bit directions, in runs of at most 255 steps:
// a count of 0x40 bytes, the number of steps, then the packed directions.
#pragma code_seg(".text$00724C50")
void cSC4WaterPathFinder::EncodePath(cPathNode *last, std::vector<unsigned char> &out, int &count, bool forward)
{
    out.clear();
    count = 0;
    if (last)
    {
        cPathNode *node = last;
        int length = 0;
        do
        {
            node = node->previous;
            ++length;
        } while (node);
        count = length;
        std::vector<cPathNode *> nodes(length, (cPathNode *)0);
        node = last;
        if (!forward)
        {
            std::vector<cPathNode *>::iterator slot = nodes.begin() + length;
            do
            {
                *--slot = node;
                node = node->previous;
            } while (node);
        }
        else
        {
            std::vector<cPathNode *>::iterator slot = nodes.begin();
            do
            {
                *slot++ = node;
                node = node->previous;
            } while (node);
        }
        std::vector<cPathNode *>::iterator it = nodes.begin();
        node = *it++;
        out.push_back(0);
        unsigned int x, z;
        UnpackCell(node->cell, x, z);
        out.push_back(x);
        out.push_back(z);
        unsigned char steps = 0;
        unsigned char packed[0x100];
        while (it != nodes.end())
        {
            node = *it;
            unsigned int previousX = x;
            unsigned int previousZ = z;
            UnpackCell(node->cell, x, z);
            short dx = x - previousX;
            short dz = z - previousZ;
            int direction = -1;     // stays below zero when the cells are not neighbours
            if (dx == 0)
            {
                if (dz == -1)
                {
                    direction = 1;
                }
                else if (dz == 1)
                {
                    direction = 3;
                }
            }
            else if (dz == 0)
            {
                if (dx == -1)
                {
                    direction = 0;
                }
                else if (dx == 1)
                {
                    direction = 2;
                }
            }
            if (direction < 0)
            {
                return;
            }
            if (steps == 0xff)
            {
                out.push_back(0x40);
                out.push_back(steps);
                out.insert(out.end(), packed, packed + (steps >> 2) + ((steps & 3) != 0));
                steps = 0;
            }
            int shift = (steps & 3) * 2;
            if (shift == 0)
            {
                packed[steps >> 2] = direction;
            }
            else
            {
                packed[steps >> 2] |= direction << shift;
            }
            ++steps;
            ++it;
        }
        if (steps != 0)
        {
            out.push_back(0x40);
            out.push_back(steps);
            out.insert(out.end(), packed, packed + (steps >> 2) + ((steps & 3) != 0));
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
