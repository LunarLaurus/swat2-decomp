// 0x004031f0 OPEN flags=/O2 size=118
// OPEN: DIFFERENT size differs: the object's function "?fn_004031f0@@YAXHPAUS1@@PAUS2@@HH@Z" is 112 bytes, declared 118; DISTANCE order=8 size=6 slots=0 regs_local=9 regs_eval=2 bytes=61
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; S4 *f8; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; S6 *f8; };
struct S5 { int f0; S3 *f4; };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
extern int g_00541eb8;
S3 *fn_00403430(int, int, int);
S5 *fn_005272b0(int);
int __stdcall fn_00527614(int, S5 *);
int __stdcall fn_00527638(S5 *);

void fn_004031f0(int p1, S1 *p2, S2 *p3, int p4, int p5)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;

    v0 = fn_00403430(p1, p4, p5);
    if (!v0) {
        goto L00403263;
    }
    v1 = p3->f8;
    if (!v1) {
        goto L00403230;
    }
    if (v1) {
        if (v1->f8->f4->f4 == v0->f4) {
            goto L00403263;
        }
    }
L00403230:
    v2 = fn_005272b0(8);
    if (v2) {
        v2->f4 = v0;
        v2->f0 = (int)&g_00541eb8;
        goto L0040324d;
    }
    v2 = 0;
L0040324d:
    fn_00527614(p2->f8, v2);
    fn_00527638(v2);
L00403263:
    ;
}
