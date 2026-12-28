// 0x00477930 OPEN flags=/O2 size=154
// OPEN: DIFFERENT size differs: the object's function "?fn_00477930@@YAHPAUS1@@HHPAUS2@@@Z" is 144 bytes, declared 154; DISTANCE order=29 size=10 slots=0 regs_local=2 regs_eval=0 bytes=128
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int unk4; };
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S3 *);

int fn_00477930(S1 *p1, int p2, int p3, S2 *p4)
{
    int v0;
    int v1;
    S3 loc8;
    int v2;

    p4->f0 = 0;
    if (v0 <= 0) {
        return -1;
    }
    v1 = 0;
    do {
        v2 = v1 + 1;
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        if (((char *)p2)[v1] == 0xd) {
            if (v2 >= v0) {
                goto L0047796f;
            }
            // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
            if (((char *)v1)[p2 + 1] == 0xa) {
                p4->f0 = 1;
                return v1;
            }
        }
L0047796f:
        GetTextExtentPointA(p1->f8, p2, v1, &loc8);
        if (loc8.f0 > p3) {
            return v1;
        }
        v1 = (unsigned char)v2;
    } while (v1 < v0);
    return -1;
}
