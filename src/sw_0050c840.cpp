// 0x0050c840 OPEN flags=/O2 size=222
// OPEN: DIFFERENT size differs: the object's function "?fn_0050c840@S2@@QAEPAUS1@@XZ" is 176 bytes, declared 222; DISTANCE order=28 size=46 slots=0 regs_local=8 regs_eval=3 bytes=135
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S3 *f4; int unk8[17]; int f4c; int f50; };
struct S2 { int unk0[200]; int f320; S1 *fn_0050c840(void); };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[114]; int f1c8; };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;
extern S4 *g_005d2fa0;
S1 *__stdcall fn_00527638(int);
S1 *__stdcall fn_0052764a(int, int);
int fn_005277f4(void);

S1 *S2::fn_0050c840(void)
{
    S2 *v0;
    int v1;
    S1 *v2;
    S3 *v5;
    S3 *v6;
    int v7;
    int v9;
    S1 *v10;
    S1 *v11;
    int v13;
    S1 *v14;

    v0 = this;
    fn_005277f4();
    v1 = (int)this + 0x380;
    fn_005277f4();
    v2 = 0;
    if (g_005d2fa0->f1c8 == 0) {
        v2 = (S1 *)1;
    }
    ((int (*)(void))g_00541d30)();
    v14 = ((S1 * (*)(void))g_00541da0)();
    v5 = v14->f4;
    while (v5 != 0) {
        v6 = v5->f0;
        v7 = v5->f8;
        v14 = ((S1 * (*)(void))g_00541d94)();
        if (!v14) {
            goto L0050c912;
        }
        v9 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
        v10 = (S1 *)(v9 & 0xff);
        if (v10 != v2) {
            v14 = v10;
            goto L0050c912;
        }
        v11 = fn_0052764a(v7, 0);
        if (!v11) {
            v14 = v11;
            goto L0050c912;
        }
        for (v13 = 0; v13 < v14->f50; v13 = v13 + 1) {
            fn_00527638(((int *)v14->f4c)[v13]);
        }
        v14 = fn_00527638(v7);
L0050c912:
        v5 = v6;
    }
    return v14;
}
