// 0x0047d1e0 OPEN flags=/O2 size=143
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d1e0@@YAHXZ" is 64 bytes, declared 143; DISTANCE order=23 size=79 slots=0 regs_local=0 regs_eval=0 bytes=37
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S2 { int fn_00407b70(int); };
struct S3 { int unk0; S1 *f4; int f8; int unkc; int unk10; };
extern int g_00583f84;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);

int fn_0047d1e0(void)
{
    S1 *v0;
    S2 *v1;
    S3 loc20;

L0047d1e0:
    fn_00527776();
    v0 = fn_005272b0(0x80);
    loc20.f4 = v0;
    if (!v0) {
        goto L0047d23f;
    }
L0047d223:
    v1 = v0->fn_00407530((int)&g_00583f84, 0, 1, 0, 0, 0, 0, 1);
    goto L0047d241;
L0047d23f:
    v1 = 0;
L0047d241:
    v1->fn_00407b70(1);
    return fn_005275de();
}
