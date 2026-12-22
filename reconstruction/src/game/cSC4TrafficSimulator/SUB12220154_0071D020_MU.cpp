#include <list>
#include <vector>
struct TimeArg_0071D020 { __int64 deadline; };
__int64 ReadTimeStamp_0071D020();
extern float gMillisecondsPerTick_0071D020;   // 0xB0A840
struct TimeSlice_0071D020
{
    unsigned step;
    int balance;
    TimeSlice_0071D020() { step = 0x400; balance = 0; }
};
struct Budget_0071D020
{
    __int64 deadline;
    unsigned count;
    unsigned step;
    bool expired;
    TimeSlice_0071D020 *slice;
    Budget_0071D020(const TimeArg_0071D020 &arg, TimeSlice_0071D020 *s) : deadline(arg.deadline), count(0), step(s->step), expired(false), slice(s) {}
    ~Budget_0071D020()   // 0x68B960
    {
        int chunks = count >> 10;
        if (chunks != 0)
        {
            if (chunks > 0x14)
            {
                slice->balance++;
                if (slice->balance >= 0x10)
                {
                    slice->balance = 0;
                    if (slice->step > 1)
                        slice->step = slice->step / 2;
                }
            }
            else if (chunks < 5)
            {
                slice->balance--;
                if (slice->balance <= -4)
                {
                    slice->balance = 0;
                    if (slice->step < 0x400)
                        slice->step = slice->step * 2;
                }
            }
        }
    }
    // codegen-only: noinline copy of 0x68BF80 (not byte-verified: the original reads the time stamp counter in line), visible so cl knows the budget_0071D020 does not escape
    __declspec(noinline) bool OutOfTime_0071D020() { return deadline - ReadTimeStamp_0071D020() < 0; }
    // codegen-only: noinline copy of 0x70E2B0 (not byte-verified, same reason)
    __declspec(noinline) int MillisecondsLeft()
    {
        int left = (int)((deadline - ReadTimeStamp_0071D020()) * gMillisecondsPerTick_0071D020);
        return left > 1 ? left : 1;
    }
    bool Tick() { count += step; return (count & 0x3ff) == 0 && OutOfTime_0071D020(); }
};
// TODO(layout): vector element types are guesses, offsets and sizes are not.
struct Trip_0071D020
{
    std::vector<int> path;
    std::vector<int> transfers;
    int travellers;
    char purpose;
    char wealth;
    char flags;
    char state;
    short destinationX, destinationZ;
    float cost;
};
typedef std::list<Trip_0071D020> TripList_0071D020;
struct TripSource_0071D020
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual TripList_0071D020 *GetTrips();
};
struct TripSourcePtr_0071D020
{
    TripSource_0071D020 *object;
    TripSourcePtr_0071D020() : object(0) {}
    TripSourcePtr_0071D020(const TripSourcePtr_0071D020 &other) : object(other.object) { if (object) object->AddRef(); }
    ~TripSourcePtr_0071D020() { if (object) object->Release(); }
    TripSourcePtr_0071D020 &operator=(const TripSourcePtr_0071D020 &other)
    {
        if (&other != this)
        {
            TripSource_0071D020 *old = object;
            TripSource_0071D020 *source = other.object;
            if (source != old)
            {
                if (source)
                    source->AddRef();
                object = source;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
    TripSource_0071D020 **AsPPObj()
    {
        if (object)
        {
            TripSource_0071D020 *old = object;
            object = 0;
            old->Release();
        }
        return &object;
    }
    TripSource_0071D020 *operator->() const { return object; }
};
struct TripBuilding_0071D020
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c_0071D020();
    virtual TripSource_0071D020 *GetTripSource();
    virtual void vfn_0x14_0071D020(); virtual void vfn_0x18_0071D020(); virtual void vfn_0x1c_0071D020(); virtual void vfn_0x20_0071D020(); virtual void vfn_0x24_0071D020();
    virtual void vfn_0x28_0071D020(); virtual void vfn_0x2c_0071D020(); virtual void vfn_0x30_0071D020(); virtual void vfn_0x34_0071D020(); virtual void vfn_0x38_0071D020();
    virtual void vfn_0x3c_0071D020(); virtual void vfn_0x40_0071D020(); virtual void vfn_0x44_0071D020(); virtual void vfn_0x48_0071D020(); virtual void vfn_0x4c_0071D020();
    virtual void vfn_0x50_0071D020();
    virtual void GetCell(int *x, int *z);
};
struct TripConnection_0071D020
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c_0071D020();
    virtual TripSource_0071D020 *GetTripSource();
    virtual void vfn_0x14_0071D020();
    virtual void GetCell(int *x, int *z);
};
struct BuildingNode_0071D020 { BuildingNode_0071D020 *next, *previous; TripBuilding_0071D020 *building; };
struct ConnectionNode_0071D020 { ConnectionNode_0071D020 *next, *previous; TripConnection_0071D020 *connection; };
struct BuildingList_0071D020 { BuildingNode_0071D020 *head; };
struct BuildingCursor_0071D020 { BuildingNode_0071D020 *node; BuildingList_0071D020 *list; };
struct TripSourceIterator_0071D020
{
    BuildingCursor_0071D020 *buildings;
    ConnectionNode_0071D020 *connectionsEnd;
    ConnectionNode_0071D020 *connection;
    int state;
    // codegen-only: noinline copy of 0x7107F0 (logic from its integrated source, not byte-verified here), visible so cl
    // knows that the address of the caller's smart pointer does not escape
    __declspec(noinline) bool GetNext(TripSource_0071D020 **source, short *x, short *z)
    {
        int cellX, cellZ;
        if (state == 0)
        {
            BuildingCursor_0071D020 *cursor = buildings;
            if (cursor->list && cursor->node != cursor->list->head)
            {
                BuildingNode_0071D020 *node = cursor->node;
                cursor->node = node->next;
                TripBuilding_0071D020 *building = node->building;
                building->GetCell(&cellX, &cellZ);
                *x = (short)cellX;
                *z = (short)cellZ;
                *source = building->GetTripSource();
                building->AddRef();
                return true;
            }
            state = 1;
        }
        if (connection != connectionsEnd)
        {
            TripConnection_0071D020 *origin = connection->connection;
            origin->GetCell(&cellX, &cellZ);
            *x = (short)cellX;
            *z = (short)cellZ;
            *source = origin->GetTripSource();
            origin->AddRef();
            connection = connection->next;
            return true;
        }
        return false;
    }
};
struct PathFinder_0071D020
{
    virtual void vfn_0x00_0071D020(); virtual void vfn_0x04_0071D020(); virtual void vfn_0x08_0071D020(); virtual void vfn_0x0c_0071D020();
    virtual void vfn_0x10_0071D020(); virtual void vfn_0x14_0071D020(); virtual void vfn_0x18_0071D020(); virtual void vfn_0x1c_0071D020();
    virtual void vfn_0x20_0071D020(); virtual void vfn_0x24_0071D020(); virtual void vfn_0x28_0071D020(); virtual void vfn_0x2c_0071D020();
    virtual void vfn_0x30_0071D020(); virtual void vfn_0x34_0071D020(); virtual void vfn_0x38_0071D020(); virtual void vfn_0x3c_0071D020();
    virtual void vfn_0x40_0071D020(); virtual void vfn_0x44_0071D020(); virtual void vfn_0x48_0071D020(); virtual void vfn_0x4c_0071D020();
    virtual void vfn_0x50_0071D020(); virtual void vfn_0x54_0071D020();
    virtual void Reset();
    virtual int vfn_0x5c_0071D020(); virtual void vfn_0x60_0071D020();
    virtual float GetCost();
};
// TODO(layout): the trip search state inside the simulator, +0x83C.
struct TripSearch_0071D020
{
    int x, z;
    char pad_0x08[8];
    TripSourcePtr_0071D020 source;    // +0x10
    char pad_0x14[0x31];
    bool field_0x45;
    char pad_0x46[2];
    int state;               // +0x48
};
class cSC4TrafficSimulator_0071D020
{
public:
    bool WorkOnReRouteTrips(TimeArg_0071D020 *limit);
    bool HasCapacity_0071D020(Trip_0071D020 *trip);                      // 0x7136B0
    void SetupTrip_0071D020(TripSearch_0071D020 *search, Trip_0071D020 *trip);    // 0x70EC40
    int FindPath_0071D020(TripSearch_0071D020 *search, Trip_0071D020 *trip);      // 0x71C6C0

    char pad_0x000[0x830];
    PathFinder_0071D020 *finder;             // +0x830
    PathFinder_0071D020 *otherFinder;        // +0x834
    bool needNextSource;            // +0x838
    TripSearch_0071D020 search;              // +0x83C
    bool resetFinders;              // +0x888
    int searchBudget;               // +0x88C
    char pad_0x890[0x908 - 0x890];
    TripSourceIterator_0071D020 *sources;    // +0x908
    short sourceX, sourceZ;         // +0x90C
    char pad_0x910[4];
    int tripsSearched;              // +0x914
    char pad_0x918[0x944 - 0x918];
    int tripsWithoutCapacity;       // +0x944
    char pad_0x948[4];
    int tripsRouted;                // +0x94C
    char pad_0x950[8];
    int tripsRejected;              // +0x958
};
#pragma code_seg(".text$0071D020")
bool cSC4TrafficSimulator_0071D020::WorkOnReRouteTrips(TimeArg_0071D020 *limit)
{
    static TimeSlice_0071D020 slice;
    Budget_0071D020 budget_0071D020(*limit, &slice);
    TripSourcePtr_0071D020 next;
    while (!budget_0071D020.Tick() && !budget_0071D020.expired)
    {
        if (needNextSource)
        {
            short x, z;
            if (!sources->GetNext(next.AsPPObj(), &x, &z))
                return true;
            sourceX = search.x = x;
            sourceZ = search.z = z;
            search.source = next;
            needNextSource = false;
            search.field_0x45 = false;
        }
        if (resetFinders)
        {
            finder->Reset();
            otherFinder->Reset();
            search.state = 0;
            resetFinders = false;
        }
        TripSourcePtr_0071D020 source(search.source);
        TripList_0071D020::iterator it = source->GetTrips()->begin();
        TripList_0071D020::iterator end = source->GetTrips()->end();
        while (it != end)
        {
            if (budget_0071D020.Tick())
            {
                budget_0071D020.expired = true;
                break;
            }
            Trip_0071D020 &trip = *it;
            if (trip.state == 1)
            {
                if (search.state == 0)
                {
                    if (!HasCapacity_0071D020(&trip))
                    {
                        trip.state = 0;
                        ++tripsWithoutCapacity;
                        ++tripsRejected;
                    }
                    else
                        SetupTrip_0071D020(&search, &trip);
                }
                if (trip.state == 1)
                {
                    searchBudget = budget_0071D020.MillisecondsLeft();
                    int result = FindPath_0071D020(&search, &trip);
                    if (result == 2)
                        return false;
                    ++tripsSearched;
                    if (result == 1)
                    {
                        trip.state = 3;
                        trip.cost = finder->GetCost();
                        ++tripsRouted;
                    }
                    else
                        trip.state = 5;
                }
            }
            ++it;
        }
        if (it == end)
        {
            for (TripList_0071D020::iterator first = source->GetTrips()->begin(); first != end; ++first)
            {
                if ((*first).state == 0)
                {
                    TripList_0071D020::iterator other = first;
                    ++other;
                    while (other != end)
                    {
                        if ((*first).state != 3 && (*other).purpose == (*first).purpose && (*other).wealth == (*first).wealth)
                        {
                            (*first).travellers += (*other).travellers;
                            other = source->GetTrips()->erase(other);
                        }
                        else
                            ++other;
                    }
                }
            }
            needNextSource = true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
