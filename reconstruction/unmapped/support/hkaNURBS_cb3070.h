// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkContainerHeapAllocator.h, bshavok/hkpWorld_b5a190.h, bshavok/hkArray.h and bshavok/hkaNURBS_cb7ef0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaNURBS_cb3070::CurvePoint.
// hkaNURBS_cb3070::CurvePoint, Point, FindSpan, BasisFuns, n, p, U, P, u, N, span, C, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkContainerHeapAllocator_cb3070: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkContainerHeapAllocator (bshavok/hkContainerHeapAllocator.h): as the sibling has it
// hkArrayBase_cb3070: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkArrayBase (bshavok/hkpWorld_b5a190.h): as the sibling has it
// hkArray_cb3070: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkArray (bshavok/hkArray.h): as the sibling has it
// hkaNURBS_cb3070: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkaNURBS (bshavok/hkaNURBS_cb7ef0.h): as the sibling has it
// Functioncb83b0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// m_data, m_size, m_capacityAndFlags, point, pt: GUESS(low); names chosen here
#pragma once

struct hkContainerHeapAllocator_cb3070;
class hkaNURBS_cb3070;
class Point;

// As the sibling has the class; keep what the code uses
struct hkContainerHeapAllocator_cb3070
{
};

// As the sibling has the class; keep what the code uses
template <class T>
class hkArrayBase_cb3070
{
  public:
    const T& operator[](int i) const
    {
        return m_data[i];
    }
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

// As the sibling has the class; keep what the code uses
template <class T, class Allocator>
class hkArray_cb3070 : public hkArrayBase_cb3070<T>
{
};

class hkaNURBS_cb3070
{
  public:
    class Point
    {
      public:
        Point()
        {}
        Point& operator+=(const Point& other);
        Point operator*(float s) const;
        float point[4];
    };

  private:
    static Point CurvePoint(int n, int p, const hkArray_cb3070<float, hkContainerHeapAllocator_cb3070>& U,
                            const hkArray_cb3070<Point, hkContainerHeapAllocator_cb3070>& P, float u);
    static int FindSpan(int n, int p, float u, const hkArray_cb3070<float, hkContainerHeapAllocator_cb3070>& U);
    static void BasisFuns(int i, float u, int p, const hkArray_cb3070<float, hkContainerHeapAllocator_cb3070>& U, float* const N);
};

hkaNURBS_cb3070::Point Functioncb83b0(float s, const hkaNURBS_cb3070::Point& pt);  // callee at 0xcb83b0
