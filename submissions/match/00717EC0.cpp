// cSC4TrafficSimulator: depth-first walk over the connected networks of one
// travel type. Each visited side of a cell is stamped with the current walk id;
// the id is advanced when anything was stamped.
#include <deque>
#include <vector>

struct NetworkNode {
  int field_0x0;
  unsigned char connectionCount;
  unsigned char field_0x5;
  unsigned char type;
  unsigned char field_0x7;
  int field_0x8;
  unsigned short mark[4];   // last walk id, per side
  NetworkNode* next;
};

struct MapCell {
  unsigned short connections[22];   // per travel type: bit (side + otherSide * 4)
  unsigned char flags;              // 2: has a link to another cell
  unsigned char field_0x2d;
};

typedef std::vector<std::vector<int> > IdGrid;

struct GridSource {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
  virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
  virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
  virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
  virtual IdGrid* GetIdGrid();   // +0x60
};

struct WalkKey { unsigned char x; unsigned char z; unsigned char dir; unsigned char step; };

struct LinkNode {
  LinkNode* next;
  unsigned short key;
  unsigned short pad_0x6;
  unsigned char x;
  unsigned char z;
  unsigned short typeMask;
};
struct LinkIterator {
  LinkNode* node;
  void* table;
  LinkIterator(LinkNode* n, void* t) : node(n), table(t) {}
};
struct LinkMap { LinkIterator find(const unsigned short& key); };   // 0x60D170

struct CellRect {
  int minX; int minZ; int maxX; int maxZ;
  bool Contains(int x, int z) const { return x >= minX && z >= minZ && x <= maxX && z <= maxZ; }
};

extern int gTypeBit[];        // 0xAB3244
extern int gDirX[];           // 0xAB325C
extern int gDirZ[];           // 0xAB326C
extern int gOppositeDir[];    // 0xAB3394

class cSC4TrafficSimulator {
public:
  char pad_0x00[0x58];
  MapCell* cells;
  int pad_0x5c;
  unsigned short walkId;
  char pad_0x62[0x7c - 0x62];
  std::vector<std::vector<NetworkNode*> > nodes;
  char pad_0x88[0xc8 - 0x88];
  LinkMap links;
  char pad_0xc9[0x18c - 0xc9];
  CellRect bounds;
  char pad_0x19c[0x704 - 0x19c];
  GridSource* grid;

  // 0x70FB30; the binary inlines it at two of the five uses here
  NetworkNode* GetNode(unsigned int type, int x, int z)
  {
    NetworkNode* node = nodes[x][z];
    while (node) {
      if (node->type == type) return node;
      node = node->next;
    }
    return 0;
  }
  void WalkNetwork(int x, int z, int type, int dir);
};

#pragma code_seg(".text$00717EC0")
void cSC4TrafficSimulator::WalkNetwork(int x, int z, int type, int dir)
{
  std::deque<WalkKey> stack;
  int typeBit = gTypeBit[type];
  bool changed = false;
  NetworkNode* node = GetNode(type, x, z);
  if (!node) return;
  if (node->mark[dir] != 0) return;
  if (node->connectionCount > 2) return;
  if (cells[(x << 8) | z].flags & 2) return;
  IdGrid* ids = grid->GetIdGrid();
  WalkKey key;
  key.x = (unsigned char)x;
  key.z = (unsigned char)z;
  key.dir = (unsigned char)dir;
  key.step = 0;
  int nextX, nextZ, nextDir;
  NetworkNode* nextNode;
  for (;;) {
    int cellX = key.x;
    int cellZ = key.z;
    MapCell* cell = &cells[(cellX << 8) | cellZ];
    bool found = false;
    for (; key.step < 4 && !found; ++key.step) {
      int from = key.dir;
      int to = key.step;
      if (cell->connections[typeBit] & (1 << (to + from * 4))) {
        node->mark[from] = walkId;
        changed = true;
        nextX = cellX + gDirX[to];
        nextZ = cellZ + gDirZ[to];
        if (bounds.Contains(nextX, nextZ)) {
          nextDir = gOppositeDir[to];
          nextNode = GetNode(type, nextX, nextZ);
          if (!nextNode) {
            // a multi-cell piece: go on to its far side
            int id = (*ids)[nextX][nextZ];
            if (!id) continue;
            do {
              nextZ += gDirZ[to];
              nextX += gDirX[to];
              if (!bounds.Contains(nextX, nextZ)) goto nextStep;
            } while ((*ids)[nextX][nextZ] == id);
            nextNode = GetNode(type, nextX, nextZ);
          }
          if (nextNode && nextNode->mark[nextDir] == 0) found = true;
        } else if ((cell->connections[typeBit] & (1 << (from + to * 4))) && node->mark[to] == 0) {
          nextDir = to;
          found = true;
          nextX = cellX;
          nextZ = cellZ;
          nextNode = node;
        }
      }
    nextStep:;
    }
    if (!found && key.step < 5 && (cell->flags & 2)) {
      key.step++;
      LinkIterator it = links.find((unsigned short)((key.x << 8) | key.z));
      LinkNode* link = it.node;
      if (link && ((1 << typeBit) & link->typeMask)) {
        node->mark[key.dir] = walkId;
        nextX = link->x;
        nextZ = link->z;
        nextDir = key.dir;
        nextNode = GetNode(type, nextX, nextZ);
        if (nextNode && nextNode->mark[nextDir] == 0) found = true;
      }
    }
    if (found) {
      stack.push_back(key);
      key.x = (unsigned char)nextX;
      key.dir = (unsigned char)nextDir;
      key.z = (unsigned char)nextZ;
      key.step = 0;
      node = nextNode;
    } else {
      if (stack.empty()) break;
      key = stack.back();
      stack.pop_back();
      node = GetNode(type, key.x, key.z);
      if (!node) return;
    }
  }
  if (changed) walkId++;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
