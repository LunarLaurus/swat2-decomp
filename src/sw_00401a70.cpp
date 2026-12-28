// 0x00401a70 OPEN flags=/O2 /GX size=48
// OPEN: DIFFERENT size differs: the object's function "?fn_00401a70@@YAPAUS2@@PAUS3@@H@Z" is 64 bytes, declared 48 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=18 size=16 slots=0 regs_local=0 regs_eval=0 bytes=41
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0[101]; S4 *f194; };
struct S4 { int unk0; S1 *f4; int f8; };

S2 *fn_00401a70(S3 *p1, int p2)
{
    S4 *v0;
    int v1;
    S1 *v2;
    int v3;
    S2 *v4;

    v0 = p1->f194;
    v1 = v0->f8;
    if (v1 > 0) {
        v2 = v0->f4;
        for (v3 = 0; v3 < v1; v3 = v3 + 1, v2 = (S1 *)((int)v2 + 4)) {
            v4 = v2->f0;
            if (v4->f4 == p2) {
                return v4;
            }
        }
    }
    v4 = 0;
    return v4;
}
