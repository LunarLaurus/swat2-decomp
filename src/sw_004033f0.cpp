// 0x004033f0 OPEN flags=/O2 size=58
// OPEN: DIFFERENT byte 4 (address 0x004033f4) differs; DISTANCE order=4 size=0 slots=0 regs_local=1 regs_eval=0 bytes=18
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int unk0; S1 *f4; int f8; };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0; int f4; };

int fn_004033f0(S2 *p1, int p2)
{
    int v1;
    S1 *v2;

    if (0 >= p1->f8) {
        return 0;
    }
    for (v1 = 0, v2 = p1->f4; v1 < p1->f8; v1++, v2 = (S1 *)(4 + (int)v2)) {
        if (v2->f0->f4->f4 == p2) {
            return 1;
        }
    }
    return 0;
}
