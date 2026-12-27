// 0x00406e70 OPEN flags=/O2 size=43
// OPEN: DIFFERENT byte 1 (address 0x00406e71) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=3 bytes=19
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; S2 *fn_00406e70(int, int); };
struct S2 { int unk0; int unk4; int f8; int fc; };
struct S3 { S3 *f0; int unk4; S2 *f8; };

S2 *S1::fn_00406e70(int p1, int p2)
{
    S3 *v0;
    S3 *v2;
    S2 *v3;

    v0 = this->f4;
    while (v0 != 0) {
        v2 = v0->f0;
        v3 = v0->f8;
        if (v3->f8 == p1) {
            if (v3->fc == p2) {
                return v3;
            }
        }
        v0 = v2;
    }
    v3 = 0;
    return v3;
}
