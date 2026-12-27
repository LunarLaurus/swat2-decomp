// 0x004c4a30 OPEN flags=/O2 size=73
// OPEN: DIFFERENT size differs: the object's function "?fn_004c4a30@S2@@QAEDXZ" is 80 bytes, declared 73 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=9 size=7 slots=0 regs_local=0 regs_eval=0 bytes=61
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0[91]; S3 *f16c; char fn_004c4a30(void); };
struct S3 { int unk0; S1 *f4; int f8; };
struct S4 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };

char S2::fn_004c4a30(void)
{
    S3 *v0;
    S1 *v2;
    int v3;

    v0 = this->f16c;
    if (v0->f8 <= 0) {
        return 0;
    }
    v2 = v0->f4;
    for (v3 = 0; v3 < v0->f8; v3 = v3 + 1, v2 = (S1 *)((int)v2 + 4)) {
        if ((v2->f0->f14 == 0x24) && (v2->f0->f4 != v2->f0->fc)) {
            return 1;
        }
    }
    return 0;
}
