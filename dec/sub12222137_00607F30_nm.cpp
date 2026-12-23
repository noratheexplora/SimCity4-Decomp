// cSC4NetworkConstructionCrew::CreateCrewsForSegment: hands the occupants of a
// run of network segments to two construction crews. A diagonal run is walked as
// two staircases (one starting along x, one along z), a straight run gives one
// crew each end of the segments.
#include <stdlib.h>
#include <vector>
#include <list>

class cISC4NetworkOccupant
{
public:
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cISC4Automaton;

typedef std::list<cISC4NetworkOccupant *> tOccupantList;

class cSpinTimer
{
public:
    cSpinTimer(const cSpinTimer &);
    ~cSpinTimer();
    void Start();
    int mode;
    int pad_0x04;
    unsigned __int64 start;
    unsigned __int64 elapsed;
};

struct tCellPoint
{
    // Memberwise: the binary takes the element's address for each copied point.
    tCellPoint(const tCellPoint &other) : x(other.x), z(other.z) {}
    int x;
    int z;
};

struct tSegment
{
    unsigned int first;     // index of the first point of the segment
    unsigned int last;
    int field_0x08;
};

struct tCrew
{
    tCrew();
    tCrew(const tCrew &);

    int field_0x00;
    int occupantCount;
    int field_0x08;
    int field_0x0c;
    std::vector<cISC4Automaton *> automata;
    tOccupantList occupants;
    cSpinTimer timer;
    bool field_0x38;
    char pad_0x39[0x47];
};

int __cdecl MarkOccupantUnderConstruction(cISC4NetworkOccupant *occupant);  // 00605660

class cSC4NetworkConstructionCrew
{
public:
    virtual void vfn_0x00();

    void InitCrew(tCrew *crew);                                                 // 00605A40
    tOccupantList::iterator FindOccupant(tOccupantList *list, int x, int z);    // 00605C60
    bool Step(int *x, int *z, int *dx, int *dz, bool *stepX, bool *stepZ, unsigned int target); // 00605AC0
    void CreateCrewEffect(tCrew *crew);                                         // 00607890
    int CreateCrewsForSegment(int first, int last, tOccupantList *occupants);   // 00607F30

    int field_0x04;
    int field_0x08;
    int mode;
    int field_0x10;
    char field_0x14;
    bool registered;
    char pad_0x16[0x2c - 0x16];
    tOccupantList occupants;
    std::vector<tSegment> segments;
    std::vector<tCellPoint> points;
    std::vector<tCrew> crews;
};

// 00605AC0 (already integrated). Visible body: the binary expands the last two
// uses in CreateCrewsForSegment, with the result in its own register.
#pragma code_seg(".text$00605AC0")
bool cSC4NetworkConstructionCrew::Step(int *x, int *z, int *dx, int *dz, bool *stepX, bool *stepZ, unsigned int target)
{
    bool reached = false;
    tCellPoint *point = &points[target];
    if (*x == point->x && *z == point->z)
        reached = true;
    else
    {
        if (*stepX)
            *x = *dx + *x;
        else if (*stepZ)
            *z += *dz;
        *stepX = !*stepX;
        *stepZ = !*stepZ;
    }
    return reached;
}

#pragma code_seg(".text$00607F30")
int cSC4NetworkConstructionCrew::CreateCrewsForSegment(int first, int last, tOccupantList *occupants)
{
    tCrew crew1;
    tCrew crew2;
    bool stepX1 = true;
    bool stepZ1 = false;
    bool stepX2 = false;
    bool stepZ2 = true;
    InitCrew(&crew1);
    InitCrew(&crew2);

    tCellPoint begin = points[segments[first].first];
    tCellPoint end = points[segments[last].first];
    int dx = end.x - begin.x;
    int dz = end.z - begin.z;
    if (dx != 0)
        dx /= abs(dx);
    if (dz != 0)
        dz /= abs(dz);

    if (dx != 0 && dz != 0)
    {
        unsigned int target;
        unsigned int start;
        if (dx >= 0)
        {
            start = segments[first].first;
            target = segments[last].last;
        }
        else
        {
            start = segments[first].last;
            target = segments[last].last;
        }
        tCellPoint startPoint = points[start];
        int x1 = startPoint.x;
        int z1 = startPoint.z;
        int x2 = startPoint.x;
        int z2 = startPoint.z;
        bool done1 = false;
        bool done2 = false;
        bool progress = true;
        while (!done1 && !done2 && progress)
        {
            progress = false;
            for (int i = first; i <= last && !progress; i++)
            {
                for (unsigned int j = segments[i].first; j <= segments[i].last && !progress; j++)
                {
                    tOccupantList::iterator it;
                    it = FindOccupant(occupants, points[j].x, points[j].z);
                    if (it != occupants->end())
                    {
                        cISC4NetworkOccupant *occupant = *it;
                        if (points[j].x == x1 && points[j].z == z1)
                        {
                            occupant->AddRef();
                            MarkOccupantUnderConstruction(occupant);
                            crew1.occupants.push_back(occupant);
                            crew1.occupantCount++;
                            progress = true;
                            done1 = Step(&x1, &z1, &dx, &dz, &stepX1, &stepZ1, target);
                        }
                        if (points[j].x == x2 && points[j].z == z2)
                        {
                            occupant->AddRef();
                            MarkOccupantUnderConstruction(occupant);
                            crew2.occupants.push_back(occupant);
                            crew2.occupantCount++;
                            progress = true;
                            done2 = Step(&x2, &z2, &dx, &dz, &stepX2, &stepZ2, target);
                        }
                        if (progress)
                        {
                            occupant->Release();
                            occupants->erase(it);
                        }
                    }
                }
            }
            if (!progress && (!done1 || !done2))
            {
                done1 = Step(&x1, &z1, &dx, &dz, &stepX1, &stepZ1, target);
                done2 = Step(&x2, &z2, &dx, &dz, &stepX2, &stepZ2, target);
            }
        }
    }
    else
    {
        for (int i = first; i <= last; i++)
        {
            tOccupantList::iterator it;
            it = FindOccupant(occupants, points[segments[i].first].x, points[segments[i].first].z);
            if (it != occupants->end())
            {
                MarkOccupantUnderConstruction(*it);
                crew1.occupants.push_back(*it);
                crew1.occupantCount++;
            }
            it = FindOccupant(occupants, points[segments[i].last].x, points[segments[i].last].z);
            if (it != occupants->end())
            {
                MarkOccupantUnderConstruction(*it);
                crew2.occupants.push_back(*it);
                crew2.occupantCount++;
            }
        }
        occupants->clear();
    }

    crew1.field_0x38 = false;
    crew2.field_0x38 = false;
    CreateCrewEffect(&crew1);
    CreateCrewEffect(&crew2);
    crews.push_back(crew1);
    crews.push_back(crew2);
    return last + 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00607F30
// needs-merge-with: src/game/cSC4NetworkConstructionCrew/SUB12081157_00605AC0_MU.cpp
