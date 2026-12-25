#include <algorithm>
#include <hash_map>
#include <list>
#include <vector>

class cRigidBody;
class cSC4RigidBodySimulator2D
{
public:
	void RemoveBody(cRigidBody *body);   // 0x005BB9E0
};
// (function, member and node names inferred; class from 00583C10)
// the static bodies of one city cell and the number of particles near it
struct tCellObstacles
{
	std::vector<cRigidBody *> bodies;
	int useCount;
};
typedef std::hash_map<unsigned long, tCellObstacles> ObstacleMap;
class cSC4DynamicParticleSystem
{
public:
	void DeactivateCells(int cellX, int cellZ, int radius);

	char pad_0x00[0x14];
	ObstacleMap obstacles;                  // +0x14
	char pad_0x28[0x34 - 0x28];
	cSC4RigidBodySimulator2D simulator;     // +0x34
};
#pragma code_seg(".text$00584740")
void cSC4DynamicParticleSystem::DeactivateCells(int cellX, int cellZ, int radius)
{
	unsigned long firstX = std::max(cellX - radius, 0);
	unsigned long firstZ = std::max(cellZ - radius, 0);
	unsigned long lastX = cellX + radius;
	unsigned long lastZ = cellZ + radius;
	for (unsigned long z = firstZ; z <= lastZ; ++z)
	{
		for (unsigned long x = firstX; x <= lastX; ++x)
		{
			unsigned long key = (z << 16) + x;
			ObstacleMap::iterator it = obstacles.find(key);
			if (it != obstacles.end())
			{
				tCellObstacles &cell = (*it).second;
				if (--cell.useCount == 0)
				{
					for (std::vector<cRigidBody *>::iterator body = cell.bodies.begin(), end = cell.bodies.end(); body != end; ++body)
						simulator.RemoveBody(*body);
					obstacles.erase(it);
				}
			}
		}
	}
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
