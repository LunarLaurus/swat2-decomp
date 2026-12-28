// 0x004275d0 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_004275d0@@YAPAUS2@@HH@Z" is 112 bytes, declared 106 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=23 size=6 slots=0 regs_local=3 regs_eval=3 bytes=99
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[87]; S4 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[106]; int f1a8; };
extern S3 *g_005d2fa0;

S2 *fn_004275d0(int p1, int p2)
{
    S3 *v0;
    S4 *v1;
    int v2;
    S1 *v3;
    int v5;
    S2 *v7;

    v0 = g_005d2fa0;
    v3 = (S1 *)((int)g_005d2fa0->f15c + 0x1a0);
    v2 = v1->f1a8;
    v1 = v0->f15c;
    if (v2 > 0) {
        v5 = 0;
        do {
            if ((v7 = (S2 *)((int *)v3->f4)[v5])->vf6(p1, p2) == 0) {
                v5 += 1;
            } else {
                return v7;
            }
        } while (v5 < v2);
    }
    return 0;
}
