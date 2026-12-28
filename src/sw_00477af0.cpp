// 0x00477af0 OPEN flags=/O2 size=301
// OPEN: DIFFERENT size differs: the object's function "?fn_00477af0@@YAHPAUS1@@HHHH@Z" is 272 bytes, declared 301; DISTANCE order=67 size=29 slots=0 regs_local=17 regs_eval=9 bytes=243
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int fn_00527ca4(void); int fn_00527caa(void); };
int fn_004779d0(S1 *, int, S2 *, int);
int fn_00477d10(S1 *, int);

int fn_00477af0(S1 *p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    S2 loc32;

    v0 = fn_00477d10(p1, 1);
    (&loc32)->fn_00527ca4();
    p5 = fn_004779d0(p1, p5, &loc32, p4);
    p5 = p5;
    if (p5 == 1) {
        p1->vf25(p2, p3, p4, strlen((const char *)p4));
    } else if (p5 <= 0) {
    } else {
        p3 = p3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = loc32.f4;
            v5 = ((short *)v4)[v2];
            if (v5 < 0) {
                v5 = -v5;
            } else {
                if (v5 != 0) {
                    v7 = 0;
                    goto L00477baf;
                }
                // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
                if (((char *)v3)[p4] != 0xd) {
                    v7 = 0;
                    goto L00477baf;
                }
                // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
                if (((char *)v3)[p4 + 1] != 0xa) {
                    v7 = 0;
                    goto L00477baf;
                }
            }
            v7 = 1;
L00477baf:
            if (v5) {
                p1->vf25(p2, p3, p4 + v3, v5);
            }
            p3 += v0;
            v2 += 1;
            if (v2 >= p5) {
                break;
            }
            v3 += (v7 != 0 ? 2 : 0) + v5;
        }
    }
    (&loc32)->fn_00527caa();
    return p5 * v0;
}
