// 0x004924a0 OPEN flags=/O2 size=180
// OPEN: DIFFERENT size differs: the object's function "?fn_004924a0@S1@@QAEXXZ" is 128 bytes, declared 180; DISTANCE order=28 size=52 slots=0 regs_local=0 regs_eval=0 bytes=83
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { void fn_004924a0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[114]; int f1c8; };
extern int g_00577648;
extern int g_00577658;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);

void S1::fn_004924a0(void)
{
    S2 *v2;
    S3 *v3;

    if (g_005d2fa0->f1c8) {
        v2 = fn_005272b0(0x80);
        if (!v2) {
            goto L00492532;
        }
        v3 = v2->fn_00407530((int)&g_00577658, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v2 = fn_005272b0(0x80);
        if (!v2) {
        } else {
            v3 = v2->fn_00407530((int)&g_00577648, 0, 1, 0, 0, 0, 0, 1);
            goto L00492534;
        }
L00492532:
        v3 = 0;
    }
L00492534:
    v3->fn_00407b70(1);
}
