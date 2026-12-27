// 0x00525570 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_00525570@S1@@QAEHXZ" is 64 bytes, declared 113; DISTANCE order=21 size=49 slots=0 regs_local=0 regs_eval=0 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00525570(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
extern int g_005d0b70;
S2 *fn_005272b0(int);

int S1::fn_00525570(void)
{
    S2 *v0;
    S3 *v1;

L00525570:
    v0 = fn_005272b0(0x80);
    if (!v0) {
        goto L005255bf;
    }
L005255a3:
    v1 = v0->fn_00407530((int)&g_005d0b70, 1, 0, 0, 0, 0, 0, 1);
    goto L005255c1;
L005255bf:
    v1 = 0;
L005255c1:
    return v1->fn_00407b70(1);
}
