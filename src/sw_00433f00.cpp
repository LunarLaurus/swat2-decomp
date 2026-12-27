// 0x00433f00 OPEN flags=/O2 size=755
// OPEN: DIFFERENT size differs: the object's function "?fn_00433f00@S5@@QAEXXZ" is 640 bytes, declared 755; DISTANCE order=200 size=115 slots=3 regs_local=22 regs_eval=9 bytes=526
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
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { int unk0[15]; int f3c; int unk40; int f44; S12 *fn_00425590(S14 *, int, int, int, int, int, int); S12 *fn_00426900(S14 *, int, int); };
struct S2 { S8 *f0; };
struct S3 { S8 *f0; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; S14 *f4; int unk8; S12 *fc; int unk10; int unk14; int unk18; unsigned char f1c; void fn_00433f00(void); int fn_005163b0(void); };
struct S6 { int unk0[87]; S7 *f15c; int unk160[156]; int f3d0; S1 *fn_00507340(short); int fn_00508710(S1 *); };
struct S7 { int unk0[123]; S13 *f1ec; int unk1f0; S13 *f1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; S11 *f20c; S11 *f210; int unk214[69]; S9 *f328; S10 *f32c; };
struct S8 { int unk0; int f4; int f8; };
struct S9 { int unk0; int f4; int f8; };
struct S10 { int unk0; int f4; int f8; };
struct S11 { int unk0; int f4; int f8; };
struct S12 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S13 { int unk0; int unk4; int unk8; int fc; };
struct S14 { int unk0[87]; char unk15c; unsigned char f15d; };
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
S11 *fn_00403360(S13 *);
S1 *fn_005272b0(int);

void S5::fn_00433f00(void)
{
    S5 *v0;
    S1 *v1;
    int v2;
    S6 *v4;
    int v5;
    int v6;
    S7 *v7;
    S9 *v9;
    int v11;
    int v12;
    int v13;
    S2 *v14;
    int v16;
    S10 *v19;
    int v20;
    int v21;
    int v22;
    S3 *v23;
    int v27;
    S11 *v28;
    int v30;
    S11 *v31;
    S4 *v32;
    int v33;
    int v34;
    int v37;
    int v38;
    S1 *v40;
    int v41;
    S8 *v42;
    S6 *v43;
    int v45;
    S12 *v47;

    v0 = this;
    if (this->f1c != 0) {
        goto L004341d1;
    }
    this->f1c = 1;
    v1 = ((S1 * (*)(void))g_00541d94)();
    v2 = v1->f3c;
    v4 = g_005d2fa0;
    v5 = 0;
    v6 = v4->f3d0;
    v7 = v4->f15c;
    v42 = (S8 *)((int *)v6)[v2];
    v9 = v7->f328;
    v11 = v9->f8;
    v12 = v11 - 1;
    if (v12 < 0) {
        v16 = 0;
        goto L00433f8d;
    }
    v13 = v12 + 1;
    v14 = (S2 *)(v9->f4 + v12 * 4);
    v16 = 0;
    for (;;) {
        if (v14->f0 != v42) {
            goto L00433f87;
        }
        if (v7->f1ec->fc <= 0) {
            goto L00433f87;
        }
        v16 = 1;
L00433f87:
        v13 -= 1;
        if (v13 == 0) {
            break;
        }
        v14 = (S2 *)((int)v14 - 4);
    }
L00433f8d:
    v19 = v7->f32c;
    v20 = v19->f8;
    v21 = v20 - 1;
    if (v21 < 0) {
        v27 = 0;
        goto L00433fbb;
    }
    v22 = v21 + 1;
    v23 = (S3 *)(v19->f4 + v21 * 4);
    v27 = 0;
L00433fa0:
    if (v23->f0 != v42) {
        goto L00433fb5;
    }
    if (v7->f1f4->fc <= 0) {
        goto L00433fb5;
    }
    v27 = 1;
L00433fb5:
    v22 -= 1;
    if (v22 != 0) {
        v23 = (S3 *)((int)v23 - 4);
        goto L00433fa0;
    }
L00433fbb:
    if (v16 != 0) {
        goto L00433fcb;
    }
    if (!v27) {
        goto L00434061;
    }
    if (!v16) {
        v28 = fn_00403360(v7->f1f4);
        v31 = v7->f210;
L00433ff7:
        if (!v28) {
            goto L00434061;
        }
        if (!v31) {
            v30 = v28->f4;
L00434007:
            if (v31 != 0) {
                goto L0043400d;
            }
            v31 = v28;
L0043400d:
            if (v31->f8 != 0) {
                v32 = (S4 *)(v30 + 0x94);
                goto L00434020;
            }
            v32 = (S4 *)(v30 + 0xbc);
L00434020:
            v33 = v32->f0;
            v34 = v32->f4;
            v1 = fn_005272b0(0x54);
            if (!v1) {
                goto L004341a6;
            }
            v47 = v1->fn_00425590(v0->f4, v33, v34, 0, 0, 1, 1);
            goto L004341a8;
        }
        v30 = v31->f4;
        goto L00434007;
    }
L00433fcb:
    v28 = fn_00403360(v7->f1ec);
    v31 = v7->f20c;
    goto L00433ff7;
L00434061:
    v45 = 0;
    if (v42->f8 <= 0) {
        goto L00434170;
    }
    v37 = g_00541d98;
    v38 = g_00541d28;
L00434080:
    v40 = g_005d2fa0->fn_00507340(((short *)v42->f4)[v45]);
    if (v40 == v1) {
        goto L00434151;
    }
    if (((char (__stdcall *)(int, int))v37)(0x18, 0) != 0) {
        goto L00434151;
    }
    if (((char (__stdcall *)(int, int))v37)(0x16, 0) != 0) {
        goto L00434151;
    }
    if (!((char (__stdcall *)(int, int))v37)(0x2c, 0)) {
        goto L00434133;
    }
    v41 = ((int (__stdcall *)(int, int))v38)(0x34, 0);
    ((int (__stdcall *)(int, int))g_00541d30)(v41, ((int (__stdcall *)(int, int))v38)(0x35, 0));
    if (!((int (*)(void))g_00541cf0)()) {
        goto L0043414d;
    }
    g_005d2fa0->fn_00508710(v40);
    ((int (__stdcall *)(int, int))g_00541d94)(0, 0);
    if (((char (*)(void))v37)() != 3) {
        goto L0043414d;
    }
    ((int (__stdcall *)(int, int))g_00541d94)(0x2c, 0);
    if (((char (*)(void))v37)() != 0) {
        goto L0043414d;
    }
L00434133:
    v43 = g_005d2fa0;
    if (v40->f44 == 3) {
        v5 = v43->fn_00508710(v40);
L00434170:
        if (!v5) {
            goto L004341e0;
        }
        v1 = fn_005272b0(0x3c);
        if (!v1) {
            goto L004341a6;
        }
        v47 = v1->fn_00426900(v0->f4, v5, 0x30);
        goto L004341a8;
    }
    v5 = v43->fn_00508710(v40);
    goto L00434151;
L0043414d:
L00434151:
    v45 = v45 + 1;
    if (v45 < v42->f8) {
        goto L00434080;
    }
    goto L00434170;
L004341a6:
    v47 = 0;
L004341a8:
    v0->fc = v47;
    v47->vf5();
    return;
L004341d1:
    this->f4->f15d = 1;
    this->fn_005163b0();
L004341e0:
    ;
}
