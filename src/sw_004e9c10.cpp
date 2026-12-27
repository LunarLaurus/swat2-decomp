// 0x004e9c10 OPEN flags=/O2 size=472
// OPEN: DIFFERENT size differs: the object's function "?fn_004e9c10@S6@@QAEHXZ" is 384 bytes, declared 472; DISTANCE order=92 size=88 slots=2 regs_local=25 regs_eval=21 bytes=330
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; S3 *f4; int f8; int fc; int f10; int unk14; int unk18; S3 *f1c; S3 *f20; int fn_00442980(S3 *); };
struct S4 { int f0; int f4; };
struct S5 { int f0; S3 *f4; };
struct S6 { int unk0; int f4; int unk8; S7 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int unk28; S3 *f2c; int fn_004e9c10(void); };
struct S7 { int unk0[92]; int f170; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int unk4; };
struct S10 { int unk0; S12 *f4; int unk8; int unkc; int unk10; int f14; int unk18; S3 *f1c; };
struct S11 { int unk0[114]; int f1c8; };
struct S12 { S3 *f0; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00542428;
extern int g_005d25b0;
extern S11 *g_005d2fa0;
int fn_00402470(S7 *, S3 *);
int fn_00402530(S10 *, int);
S3 *fn_005272b0(int);
int fn_005275cc(void);
int fn_005275d2(void);

int S6::fn_004e9c10(void)
{
    S6 *v0;
    int v2;
    S3 *v3;
    int v5;
    S7 *v6;
    S3 *v7;
    S3 *v9;
    S1 *v10;
    S2 *v11;
    S3 *v12;
    S3 *v15;
    S3 *v17;
    S3 *v18;
    S3 *v20;
    S4 *v21;
    S5 *v23;
    S8 loc48;
    S9 loc40;
    S10 loc32;

    v0 = this;
    this->f2c = 0;
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00402530(&loc32, 0x1d)) {
        return fn_005275cc();
    }
    v6 = this->fc;
    v2 = g_00541d18;
    v3 = loc32.f4->f0;
    v15 = 0;
    if (v6->f170 <= 0) {
        v17 = 0;
        v18 = 0;
        goto L004e9d1c;
    }
    v5 = 0x80;
    v7 = v3;
    v18 = 0;
    do {
        v9 = (S3 *)*(int *)(v5 + (int)v6);
        if (fn_00402470(v6, v9)) {
            if (g_005d25b0 != 0xa) {
                goto L004e9cf3;
            }
            if (!g_005d2fa0->f1c8) {
                goto L004e9cf3;
            }
        }
        v10 = ((S1 * (__stdcall *)(int))v2)((int)&loc48);
        v11 = ((S2 * (__stdcall *)(int, int, int))v2)((int)&loc40, v10->f0, v10->f4);
        v12 = ((S3 * (*)(int, int))g_00541d1c)(v11->f0, v11->f4);
        if (v18) {
            if ((int)v12 >= (int)v7) {
                goto L004e9cf3;
            }
        }
        v7 = v12;
        v18 = v9;
L004e9cf3:
        v15 = (S3 *)((int)v15 + 1);
        v6 = v0->fc;
        v5 += 4;
    } while ((int)v15 < v6->f170);
    v17 = 0;
L004e9d1c:
    if (v18 == v17) {
        return fn_005275cc();
    }
    v20 = fn_005272b0(0x28);
    if (v20 == v17) {
        v20 = v17;
        goto L004e9d43;
    }
    v20->f4 = v17;
    v20->f1c = v17;
    v20->f20 = v17;
    v20->f0 = (int)&g_00542428;
L004e9d43:
    v20->f4 = (S3 *)0x48;
    v20->f8 = 0x7e;
    v21 = ((S4 * (__stdcall *)(int))v2)((int)&loc40);
    v20->fc = v21->f0;
    v20->f1c = v3;
    v20->f10 = v21->f4;
    v0->f24 = v18;
    v0->f4 = 1;
    v3 = fn_005272b0(8);
    if (!v3) {
        v3 = 0;
L004e9db0:
        v0->f2c = v3;
        v18->fn_00442980(v20);
        return fn_005275cc();
    }
    v23 = ((S5 * (__stdcall *)(int))v2)((int)&loc40);
    v3->f0 = v23->f0;
    v3->f4 = v23->f4;
    goto L004e9db0;
}
