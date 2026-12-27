// 0x004e5520 OPEN flags=/O2 size=90
// OPEN: DIFFERENT size differs: the object's function "?fn_004e5520@S2@@QAEHPAUS3@@@Z" is 80 bytes, declared 90; DISTANCE order=23 size=10 slots=0 regs_local=5 regs_eval=0 bytes=66
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_004e5360(int); int fn_004e5520(S3 *); };
struct S3 { int unk0[9]; int f24; };

int S2::fn_004e5520(S3 *p1)
{
    S1 *v0;
    int v1;
    int v2;

    if (p1->f24 != 0) {
        v0 = (S1 *)((int)p1 + 0x2c);
        for (v1 = 0; v1 < 0xa; v1 = v1 + 1, v0 = (S1 *)((int)v0 + 4)) {
            v2 = v0->f0;
            if (v2 != 0x173) {
                if (v2 == 0x171) {
                    goto L004e555d;
                }
                if (!this->fn_004e5360(v2)) {
                    return 0;
                }
            }
L004e555d:
            ;
        }
        return 1;
    }
    return 0;
}
