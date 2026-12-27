// 0x004247a0 OPEN flags=/O2 size=119
// OPEN: DIFFERENT size differs: the object's function "?fn_004247a0@S2@@QAEPAUS3@@XZ" is 80 bytes, declared 119; DISTANCE order=31 size=39 slots=0 regs_local=1 regs_eval=0 bytes=50
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00408b30(void); };
struct S2 { S3 *fn_004247a0(void); };
struct S3 { int f0; int f4; int fn_0043ed50(void); };
extern int g_00543eac;
extern int g_00543eb0;
extern int g_00543f20;
extern int g_00543f28;
S3 *fn_005272b0(int);

S3 *S2::fn_004247a0(void)
{
    S3 *v0;
    S3 *v1;

L004247a0:
    v0 = fn_005272b0(0xcc);
    if (!v0) {
        v1 = 0;
        goto L00424807;
    }
L004247d4:
    v0->fn_0043ed50();
    v0->f0 = (int)&g_00543eb0;
    v0->f4 = (int)&g_00543eac;
    ((S1 *)((int)v0 + 0x88))->fn_00408b30();
    v0->f0 = (int)&g_00543f28;
    v0->f4 = (int)&g_00543f20;
    v1 = v0;
L00424807:
    return v1;
}
