// 0x004f2a20 OPEN flags=/O2 size=218
// OPEN: DIFFERENT size differs: the object's function "?fn_004f2a20@S3@@QAEXXZ" is 208 bytes, declared 218; DISTANCE order=48 size=10 slots=0 regs_local=4 regs_eval=6 bytes=171
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { S3 *f0; int unk4; };
struct S3 { int unk0; int f4; int unk8; int fc; void fn_004f2a20(void); };
struct S4 { int fn_00523f70(int, int, int, int, int); };
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S5 *, int);
int fn_00401fb0(int, S4 *);
int fn_005275cc(void);
int fn_005275d2(void);

void S3::fn_004f2a20(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S4 *v4;
    S3 *v6;
    S1 *v7;
    int v8;
    int v9;
    int v10;
    S2 loc40;
    S5 loc32;

    loc40.f0 = this;
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 7)) {
        goto L004f2ad6;
    }
    if (loc32.f8 <= 0) {
        goto L004f2ad6;
    }
    v0 = g_00541d94;
    v1 = g_00541d98;
    v2 = 0;
L004f2a74:
    v3 = loc32.f4;
    v4 = (S4 *)((int *)v3)[v2];
    ((int (*)(void))v0)();
    if (((char (__stdcall *)(int, int))v1)(0x1b, 0) == 1) {
        v2 += 1;
        if (v2 < loc32.f8) {
            goto L004f2a74;
        }
        goto L004f2ad6;
    }
    v6 = loc40.f0;
    if (!fn_00401fb0(v6->fc, v4)) {
        goto L004f2ad6;
    }
    v7 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc40, 0, 0xd1, 0);
    v4->fn_00523f70(v7->f0, v7->f4, v8, v9, v10);
    v6->f4 = 1;
L004f2ad6:
    fn_005275cc();
}
