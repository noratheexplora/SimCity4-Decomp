// Transforms an axis-aligned bounding box in place: scales its corners, then for every output
// axis starts at the translation and adds the smaller product of each rotation term to the low
// corner and the larger one to the high corner (names inferred).
struct cTransform
{
	int flags;
	float rotation[3][3];
	float translation[3];
	float scale;
};

struct cBoundingBox
{
	float low[3];
	float high[3];
};

#pragma code_seg(".text$007F8170")
void TransformBoundingBox(const cTransform &transform, cBoundingBox &bounds)
{
	float scale = transform.scale;
	float scaledLow[3];
	float scaledHigh[3];
	int k;
	for (k = 0; k < 3; k++)
		scaledLow[k] = scale * bounds.low[k];
	for (k = 0; k < 3; k++)
		scaledHigh[k] = scale * bounds.high[k];

	const float *translation = transform.translation;
	for (int i = 0; i < 3; i++)
	{
		const float *row = transform.rotation[i];
		bounds.low[i] = translation[i];
		bounds.high[i] = translation[i];
		for (int j = 0; j < 3; j++)
		{
			float factor = row[j];
			float a = factor * scaledLow[j];
			float b = factor * scaledHigh[j];
			if (a < b)
			{
				bounds.low[i] += a;
				bounds.high[i] += b;
			}
			else
			{
				bounds.low[i] += b;
				bounds.high[i] += a;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
