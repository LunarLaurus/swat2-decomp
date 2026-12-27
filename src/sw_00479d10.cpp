// 0x00479d10 OPEN flags=/O2 size=94
// OPEN: DIFFERENT byte 49 (address 0x00479d41) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int fn_00442980(S3 *); S2 *fn_00479d10(int); };
struct S3 { int f0; S3 *f4; int f8; int fc; int f10; int unk14; int unk18; S3 *f1c; S3 *f20; };
struct S4 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00542428;
S3 *fn_005272b0(int);

S2 *S2::fn_00479d10(int p1)
{
    S3 *v0;
    S3 *v1;
    S1 *v2;
    S4 loc8;

    if (!(v0 = fn_005272b0(0x28))) {
        v1 = 0;
        goto L00479d38;
    }
    v0->f4 = 0;
    v0->f1c = 0;
    v0->f20 = 0;
    v0->f0 = (int)&g_00542428;
    v1 = v0;
L00479d38:
    v1->f4 = (S3 *)0x2b;
    v1->f8 = p1;
    v1->fc = (v2 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8))->f0;
    v1->f10 = v2->f4;
    this->fn_00442980(v1);
    return this;
}
