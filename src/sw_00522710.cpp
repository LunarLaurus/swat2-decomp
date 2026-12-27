// 0x00522710 OPEN flags=/O2 size=227
// OPEN: DIFFERENT size differs: the object's function "?fn_00522710@S2@@QAEPAUS1@@HHHH@Z" is 240 bytes, declared 227 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=74 size=13 slots=0 regs_local=17 regs_eval=5 bytes=185
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[19]; int f4c; int f50; int f54; int f58; };
struct S2 { S1 *fn_00442980(S3 *); S1 *fn_00522710(int, int, int, int); int fn_00524820(int, int, int); };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
struct S4 { S4 *f0; int unk4; S2 *f8; };
struct S5 { int unk0[130]; S4 *f208; };
struct S6 { int unk0[58]; int fe8; };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00542428;
extern S5 *g_005d2fa0;
S6 *fn_005027a0(void);
S1 *__stdcall fn_00512900(int, int);
S3 *fn_005272b0(int);

S1 *S2::fn_00522710(int p1, int p2, int p3, int p4)
{
    S3 *v1;
    int v3;
    S4 *v4;
    S4 *v5;
    S2 *v6;
    int v9;
    S1 *v10;

    fn_005027a0();
    v10 = fn_00512900(p1, p2);
    if (!v10) {
        if (!p3) {
            goto L005227eb;
        }
        if (!g_005d2fa0->f208) {
            v9 = 1;
            goto L005227d8;
        }
        v3 = 1;
        v4 = g_005d2fa0->f208;
L005227b5:
        v5 = v4->f0;
        v6 = v4->f8;
        if (this != v6) {
            v9 = v3 + 1;
L005227ce:
            v6->fn_00524820(p3, v3, p4);
            if (v5 != 0) {
                v3 = v9;
                v4 = v5;
                goto L005227b5;
            }
L005227d8:
            ((int (*)(void))g_00541d94)();
            v10 = ((S1 * (__stdcall *)(int, int))g_00541d9c)(0x51, v9);
L005227eb:
            return v10;
        }
        v9 = v3;
        v3 = 0;
        goto L005227ce;
    }
    v1 = fn_005272b0(0x28);
    if (!v1) {
        v1 = 0;
L0052275e:
        v1->f4 = 0x26;
        v1->f8 = p4;
        v1->fc = v10->f4c;
        v1->f10 = v10->f50;
        v1->f14 = v10->f54;
        v1->f18 = v10->f58;
        return this->fn_00442980(v1);
    }
    v1->f4 = 0;
    v1->f1c = 0;
    v1->f20 = 0;
    v1->f0 = (int)&g_00542428;
    goto L0052275e;
}
