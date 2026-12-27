// 0x004e52c0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_004e52c0@S2@@QAEPAUS3@@PAU2@PAUS4@@PAUS5@@@Z" is 144 bytes, declared 157; DISTANCE order=41 size=13 slots=0 regs_local=12 regs_eval=0 bytes=122
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { S3 *fn_004e52c0(S3 *, S4 *, S5 *); int fn_004e5360(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int f0; };
struct S5 { int f0; };

S3 *S2::fn_004e52c0(S3 *p1, S4 *p2, S5 *p3)
{
    S3 *v0;
    S1 *v1;
    int v2;
    int v3;

    if (p1->f20 != 0xe1) {
        goto L004e52d8;
    }
    return 0;
L004e52d8:
    v0 = p1;
    p1 = (S3 *)1;
    p2->f0 = 0;
    p3->f0 = 0;
    v1 = (S1 *)((int)v0 + 0x24);
    v2 = 0;
L004e52fe:
    v3 = v1->f0;
    if (v3 == 0x173) {
        goto L004e5334;
    }
    if (v3 != 0x171) {
        goto L004e5316;
    }
    p2->f0 = 1;
    goto L004e5334;
L004e5316:
    if (v3 != 0x172) {
        goto L004e5326;
    }
    p3->f0 = 1;
    goto L004e5334;
L004e5326:
    if (!this->fn_004e5360(v3)) {
        goto L004e5349;
    }
L004e5334:
    v2 += 1;
    if (v2 < 0xa) {
        v1 = (S1 *)((int)v1 + 4);
        goto L004e52fe;
    }
    return p1;
L004e5349:
    p1 = 0;
    return p1;
}
