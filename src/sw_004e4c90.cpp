// 0x004e4c90 OPEN flags=/O2 size=172
// OPEN: DIFFERENT byte 11 (address 0x004e4c9b) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=6 bytes=18
// OPEN: tried: Reddington search over spellings.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0[27]; int f6c; int f70; int f74; int f78; int f7c; int unk80[61]; int f174; void fn_004e4c90(S2 *, int, int, int, int, int, int, int); };
int fn_005272b0(int);

void S3::fn_004e4c90(S2 *p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int v2;
    S2 *v4;
    int v5;
    S1 *v6;
    int v9;
    int v11;
    int v12;
    int v16;
    int v17;

    v6 = (S1 *)((int)this + 4);
    for (v2 = 4; v2 != 0; v2 = v2 - 1, p1 = (S2 *)((int)p1 + 0x10)) {
        for (v4 = p1, v5 = 4; v5 != 0; v5 = v5 - 1, v4 = (S2 *)((int)v4 + 4)) {
            v6->f0 = v4->f0;
            v6 = (S1 *)((int)v6 + 4);
        }
    }
    this->f7c = p3;
    v9 = p6 * 9;
    v11 = (p6 + v9 * 2) << 2;
    v12 = fn_005272b0(v11);
    this->f6c = v12;
    memcpy((void *)v12, (void *)p5, v11);
    this->f70 = p6;
    v16 = (((p8 << 3) - p8) * 3) << 2;
    v17 = fn_005272b0(v16);
    this->f74 = v17;
    memcpy((void *)v17, (void *)p7, v16);
    this->f78 = p8;
    this->f174 = 1;
}
