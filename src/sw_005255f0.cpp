// 0x005255f0 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_005255f0@S1@@QAEHXZ" is 64 bytes, declared 113; DISTANCE order=21 size=49 slots=0 regs_local=0 regs_eval=0 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_005255f0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
extern int g_00574e00;
S2 *fn_005272b0(int);

int S1::fn_005255f0(void)
{
    S2 *v0;
    S3 *v1;

L005255f0:
    v0 = fn_005272b0(0x80);
    if (!v0) {
        goto L0052563f;
    }
L00525623:
    v1 = v0->fn_00407530((int)&g_00574e00, 1, 0, 0, 0, 0, 0, 1);
    goto L00525641;
L0052563f:
    v1 = 0;
L00525641:
    return v1->fn_00407b70(1);
}
