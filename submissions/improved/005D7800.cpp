struct tPoint2D
{
	float x, y;
};
bool RaysIntersect2D(const tPoint2D *startA, const tPoint2D *directionA, const tPoint2D *startB, const tPoint2D *directionB,
	tPoint2D *hit); // 0x5D7420

#pragma code_seg(".text$005D7800")
// Clips the polygon to the inner side of the edge from edgeStart to edgeEnd (Sutherland-Hodgman, one edge).
void ClipPolygonToEdge2D(const tPoint2D *edgeStart, const tPoint2D *edgeEnd, const tPoint2D *points, int pointCount,
	tPoint2D *output, int maxOutput, int *outputCount)
{
	*outputCount = 0;
	if (pointCount > 0)
	{
		// float arrays: 8-byte struct locals would align the frame, the original frame is not aligned
		float edge[2], side[2], hit[2];
		// the binary stores each component and goes on with the value on the FPU stack
		float edgeX = edgeEnd->x - edgeStart->x;
		edge[0] = edgeX;
		float edgeY = edgeEnd->y - edgeStart->y;
		edge[1] = edgeY;
		int previous = pointCount - 1;
		bool previousInside = (points[previous].x - edgeStart->x) * edgeY - (points[previous].y - edgeStart->y) * edgeX >= 0.0f;
		for (int i = 0; i < pointCount; ++i)
		{
			bool inside = (edgeEnd->y - edgeStart->y) * (points[i].x - edgeStart->x)
				- (edgeEnd->x - edgeStart->x) * (points[i].y - edgeStart->y) >= 0.0f;
			if (inside && previousInside)
			{
				if (*outputCount < maxOutput)
				{
					output[*outputCount].x = points[i].x;
					output[*outputCount].y = points[i].y;
					++*outputCount;
				}
			}
			else if (previousInside)
			{
				side[0] = points[i].x - points[previous].x;
				side[1] = points[i].y - points[previous].y;
				RaysIntersect2D(&points[previous], (tPoint2D *)side, edgeStart, (tPoint2D *)edge, (tPoint2D *)hit);
				if (*outputCount < maxOutput)
				{
					output[*outputCount].x = hit[0];
					output[*outputCount].y = hit[1];
					++*outputCount;
				}
			}
			else if (inside)
			{
				side[0] = points[i].x - points[previous].x;
				side[1] = points[i].y - points[previous].y;
				RaysIntersect2D(&points[previous], (tPoint2D *)side, edgeStart, (tPoint2D *)edge, (tPoint2D *)hit);
				if (*outputCount < maxOutput)
				{
					output[*outputCount].x = hit[0];
					output[*outputCount].y = hit[1];
					++*outputCount;
					if (*outputCount < maxOutput)
					{
						output[*outputCount].x = points[i].x;
						output[*outputCount].y = points[i].y;
						++*outputCount;
					}
				}
			}
			previousInside = inside;
			previous = i;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005D7800
