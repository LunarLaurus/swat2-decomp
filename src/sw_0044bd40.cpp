// 0x0044bd40 OPEN flags=/O2 size=218
// OPEN: DIFFERENT size differs: the object's function "?fn_0044bd40@S1@@QAEHXZ" is 160 bytes, declared 218; DISTANCE order=55 size=58 slots=0 regs_local=1 regs_eval=2 bytes=98
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_0044bd40(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); int fn_0044d780(int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { S5 *f0; };
struct S5 { int unk0[31]; int f7c; };
extern int g_0057769c;
extern int g_005d23e0;
S2 *fn_005272b0(int);
int fn_005278b4(void);
S4 *fn_00527a64(void);

int S1::fn_0044bd40(void)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;
    int v3;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_0057769c, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = fn_005272b0(0x2b8);
    if (!v2) {
        goto L0044bdf3;
    }
    if (!fn_00527a64()) {
        goto L0044bde6;
    }
    v3 = v2->fn_0044d780(((int (*)(void))fn_00527a64()->f0->f7c)(), 0);
    goto L0044bdf5;
L0044bde6:
    v3 = v2->fn_0044d780(0, 0);
    goto L0044bdf5;
L0044bdf3:
    v3 = 0;
L0044bdf5:
    g_005d23e0 = v3;
    return fn_005278b4();
}
