// 0x004031f0 OPEN flags=/O2 size=118
// OPEN: DIFFERENT size differs: the object's function "?fn_004031f0@@YAPAUS1@@HPAUS2@@PAUS3@@HH@Z" is 112 bytes, declared 118; DISTANCE order=21 size=6 slots=0 regs_local=8 regs_eval=6 bytes=66
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; int unk4; S6 *f8; };
struct S5 { int f0; S1 *f4; };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; S1 *f4; };
extern int g_00541eb8;
S1 *fn_00403430(int, int, int);
S5 *fn_005272b0(int);
int __stdcall fn_00527614(int, S5 *);
S1 *__stdcall fn_00527638(S5 *);

S1 *fn_004031f0(int p1, S2 *p2, S3 *p3, int p4, int p5)
{
    S1 *v0;
    S4 *v1;
    S1 *v2;
    S5 *v3;

    v0 = fn_00403430(p1, p4, p5);
    if (!v0) {
        v2 = v0;
        return v2;
    }
    v1 = p3->f8;
    if (v1) {
        if (!v1) {
            goto L00403230;
        }
        v2 = v0->f4;
        if (v1->f8->f4->f4 == v2) {
            return v2;
        }
    }
L00403230:
    v3 = fn_005272b0(8);
    if (!v3) {
        v3 = 0;
L0040324d:
        fn_00527614(p2->f8, v3);
        v2 = fn_00527638(v3);
        return v2;
    }
    v3->f4 = v0;
    v3->f0 = (int)&g_00541eb8;
    goto L0040324d;
}
