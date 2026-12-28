// 0x00477c20 OPEN flags=/O2 /GX size=235
// OPEN: DIFFERENT size differs: the object's function "?fn_00477c20@@YAHPAUS1@@HHHPAUS2@@@Z" is 272 bytes, declared 235 (if the 37 extra bytes are the file's own static init and exit code, declare behind=37 on the header line); DISTANCE order=93 size=37 slots=0 regs_local=4 regs_eval=0 bytes=160
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); };
struct S2 { int unk0; int f4; int f8; };
int fn_00477d10(S1 *, int);

int fn_00477c20(S1 *p1, int p2, int p3, int p4, S2 *p5)
{
    int v0;
    int v1;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;

    v0 = fn_00477d10(p1, 1);
    v1 = p5->f8;
    if (v1 == 0) {
        p1->vf25(p2, p3, p4, strlen((const char *)p4));
    } else if (v1 <= 0) {
    } else {
        p3 = p3;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = p5->f4;
            v7 = ((short *)v5)[v3];
            if (v7 < 0) {
                v7 = -v7;
            } else {
                if (v7 != 0) {
                    v8 = 0;
                    goto L00477caf;
                }
                if (((char *)v4)[p4] != 0xd) {
                    v8 = 0;
                    goto L00477caf;
                }
                if (((char *)v4)[p4 + 1] != 0xa) {
                    v8 = 0;
                    goto L00477caf;
                }
            }
            v8 = 1;
L00477caf:
            if (v7) {
                p1->vf25(p2, p3, p4 + v4, v7);
            }
            p3 += v0;
            v3 += 1;
            if (v3 >= v1) {
                break;
            }
            v4 += (v8 != 0 ? 2 : 0) + v7;
        }
    }
    if (v1 > 1) {
    } else {
        v1 = 1;
    }
    return v0 * v1;
}
