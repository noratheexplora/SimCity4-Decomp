// cSC4WinMapView (007A1390): brings the markers on the map in line with the wanted ones
#include <set>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// the object a marker belongs to
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual bool vfn_0x44(int a, int b);   // 0x44
};
// the model that shows it on the map (made by PlaceModel)
class cISceneModel : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool SetVisible(bool visible);   // 0x10
};
struct cS3DVector3 { float x, y, z; };

// one marker of the map; the sets are ordered by the occupant's address
struct cPlacedModel
{
	bool operator<(const cPlacedModel &other) const { return (int)(cISC4Occupant *)occupant < (int)(cISC4Occupant *)other.occupant; }
	cPlacedModel &operator=(const cPlacedModel &other);   // 0x0079F760

	// Takes the marker off the map. Expanded at all three places; where the occupant is known to be null cl drops
	// that half of it, which still shifts the registers of the later virtual calls.
	void Hide()
	{
		if (occupant)
			occupant->vfn_0x44(0, 0);
		if (model)
			model->SetVisible(false);
	}

	cRZAutoRefCount<cISC4Occupant> occupant;
	cRZAutoRefCount<cISceneModel> model;   // +0x04
	float halfScale;                       // +0x08
	cS3DVector3 position;                  // +0x0c
};
typedef std::multiset<cPlacedModel> cPlacedModelSet;

class cSC4WinMapView
{
public:
	bool UpdatePlacedModels();

private:
	void PlaceModel(cPlacedModel *placed);   // 0x0079F620

	uint8_t pad_0x000[0x968];
	cPlacedModelSet mPlacedModels;   // +0x968
	cPlacedModelSet mWantedModels;   // +0x974
};

#pragma code_seg(".text$007A1390")
// Makes the placed markers equal to the wanted ones (both sets are walked in order) and empties the wanted set.
bool cSC4WinMapView::UpdatePlacedModels()
{
	cPlacedModelSet::iterator placed = mPlacedModels.begin(), placedEnd = mPlacedModels.end();
	cPlacedModelSet::iterator wanted = mWantedModels.begin(), wantedEnd = mWantedModels.end();
	bool changed = false;
	while (placed != placedEnd && wanted != wantedEnd)
	{
		cPlacedModel &current = const_cast<cPlacedModel &>(*placed);
		cPlacedModel &target = const_cast<cPlacedModel &>(*wanted);
		if (current < target)
		{
			current.Hide();
			mPlacedModels.erase(placed++);
			changed = true;
		}
		else if (target < current)
		{
			PlaceModel(&target);
			mPlacedModels.insert(placed, target);
			++wanted;
			changed = true;
		}
		else if (!current.occupant)
		{
			// markers without an occupant are not told apart by the order
			current.Hide();
			PlaceModel(&target);
			current = target;
			++placed;
			++wanted;
			changed = true;
		}
		else
		{
			++placed;
			++wanted;
		}
	}
	if (placed != placedEnd || wanted != wantedEnd)
		changed = true;
	while (placed != placedEnd)
	{
		const_cast<cPlacedModel &>(*placed).Hide();
		mPlacedModels.erase(placed++);
	}
	while (wanted != wantedEnd)
	{
		PlaceModel(const_cast<cPlacedModel *>(&*wanted));
		mPlacedModels.insert(placedEnd, *wanted);
		++wanted;
	}
	mWantedModels.clear();
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
