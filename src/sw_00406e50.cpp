// 0x00406e50 OPEN flags=/O2 size=32
// OPEN: DIFFERENT byte 1 (address 0x00406e51) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=3 bytes=14
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; S2 *fn_00406e50(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S3 { S3 *f0; int unk4; S2 *f8; };

S2 *S1::fn_00406e50(int p1)
{
    S3 *v0;
    S3 *v2;
    S2 *v3;

    v0 = this->f4;
    while (v0 != 0) {
        v2 = v0->f0;
        v3 = v0->f8;
        if (v3->f10 == p1) {
            return v3;
        }
        v0 = v2;
    }
    v3 = 0;
    return v3;
}
