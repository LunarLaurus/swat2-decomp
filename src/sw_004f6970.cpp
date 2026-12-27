// 0x004f6970 OPEN flags=/O2 size=439
// OPEN: DIFFERENT size differs: the object's function "?fn_004f6970@S6@@QAEXXZ" is 368 bytes, declared 439; DISTANCE order=95 size=71 slots=4 regs_local=26 regs_eval=8 bytes=316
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
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; S3 *f4; int f8; int fc; int f10; int unk14; int unk18; S3 *f1c; S3 *f20; int fn_00442980(S3 *); };
struct S4 { int f0; int f4; };
struct S5 { int f0; S3 *f4; };
struct S6 { int unk0; int f4; int unk8; S7 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int unk28; S3 *f2c; void fn_004f6970(void); };
struct S7 { int unk0[92]; int f170; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int unk4; };
struct S10 { int unk0; S11 *f4; int unk8; int unkc; int unk10; int f14; int unk18; S3 *f1c; };
struct S11 { S3 *f0; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00542428;
int fn_00402470(S7 *, S3 *);
int fn_00402530(S10 *, int);
S3 *fn_005272b0(int);
int fn_005275cc(void);
int fn_005275d2(void);

void S6::fn_004f6970(void)
{
    S6 *v0;
    int v2;
    S3 *v4;
    int v5;
    S3 *v7;
    S3 *v9;
    S1 *v10;
    S2 *v11;
    S3 *v12;
    S7 *v16;
    S3 *v18;
    S3 *v19;
    S3 *v20;
    S4 *v21;
    S5 *v23;
    S3 *v24;
    S8 loc48;
    S9 loc40;
    S10 loc32;

    v0 = this;
    this->f2c = 0;
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00402530(&loc32, 0x20)) {
        goto L004f6b03;
    }
    v16 = this->fc;
    v2 = g_00541d18;
    v24 = loc32.f4->f0;
    v4 = 0;
    if (v16->f170 <= 0) {
        v20 = 0;
        v18 = 0;
        goto L004f6a5b;
    }
    v5 = 0x80;
    v7 = v24;
    v18 = 0;
    for (;;) {
        v9 = (S3 *)*(int *)(v5 + (int)v16);
        if (fn_00402470(v16, v9) != 0) {
            goto L004f6a36;
        }
        v10 = ((S1 * (__stdcall *)(int))v2)((int)&loc48);
        v11 = ((S2 * (__stdcall *)(int, int, int))v2)((int)&loc40, v10->f0, v10->f4);
        v12 = ((S3 * (*)(int, int))g_00541d1c)(v11->f0, v11->f4);
        if (!v18) {
            goto L004f6a32;
        }
        if ((int)v12 >= (int)v7) {
            goto L004f6a36;
        }
L004f6a32:
        v7 = v12;
        v18 = v9;
L004f6a36:
        v4 = (S3 *)((int)v4 + 1);
        v16 = v0->fc;
        v5 += 4;
        if ((int)v4 >= v16->f170) {
            break;
        }
    }
    v20 = 0;
L004f6a5b:
    if (v18 == v20) {
        goto L004f6b03;
    }
    v19 = fn_005272b0(0x28);
    if (v19 == v20) {
        goto L004f6a82;
    }
    v19->f4 = v20;
    v19->f1c = v20;
    v19->f20 = v20;
    v19->f0 = (int)&g_00542428;
    v20 = v19;
L004f6a82:
    v20->f4 = (S3 *)0x48;
    v20->f8 = 0xd1;
    v21 = ((S4 * (__stdcall *)(int))v2)((int)&loc40);
    v20->fc = v21->f0;
    v20->f1c = v24;
    v20->f10 = v21->f4;
    v0->f24 = v18;
    v0->f4 = 1;
    v24 = fn_005272b0(8);
    if (!v24) {
        goto L004f6aed;
    }
    v23 = ((S5 * (__stdcall *)(int))v2)((int)&loc40);
    v24->f0 = v23->f0;
    v24->f4 = v23->f4;
    goto L004f6aef;
L004f6aed:
    v24 = 0;
L004f6aef:
    v0->f2c = v24;
    v18->fn_00442980(v20);
L004f6b03:
    fn_005275cc();
}
