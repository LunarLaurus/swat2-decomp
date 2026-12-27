// 0x004275d0 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_004275d0@@YAPAUS2@@HH@Z" is 112 bytes, declared 106 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=38 size=6 slots=0 regs_local=2 regs_eval=3 bytes=84
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[106]; int f1a8; };
extern S3 *g_005d2fa0;

S2 *fn_004275d0(int p1, int p2)
{
    S3 *v0;
    S4 *v1;
    int v2;
    S1 *v3;
    int v5;
    int v6;
    S2 *v7;

    v0 = g_005d2fa0;
    v1 = v0->f15c;
    v2 = v1->f1a8;
    v3 = (S1 *)((int)v1 + 0x1a0);
    if (v2 <= 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = v3->f4;
        v7 = (S2 *)((int *)v6)[v5];
        if (v7->vf6(p1, p2) != 0) {
            return v7;
        }
        v5 += 1;
    } while (v5 < v2);
    return 0;
}
