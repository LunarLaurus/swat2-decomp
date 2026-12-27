// 0x004f3330 OPEN flags=/O2 size=556
// OPEN: DIFFERENT size differs: the object's function "?fn_004f3330@S5@@QAEXXZ" is 448 bytes, declared 556; DISTANCE order=98 size=108 slots=3 regs_local=36 regs_eval=11 bytes=347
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
struct S2 { int f0; int unk4; S3 *f8; int unkc; int unk10; int f14; int unk18; S3 *f1c; };
struct S3 { int f0; int f4; int f8; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int unk8; S6 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S7 *f24; int unk28; S3 *f2c; void fn_004f3330(void); };
struct S6 { int unk0[92]; int f170; };
struct S7 { int fn_00522fe0(int, int, S3 *, int); };
struct S8 { S3 *f0; S5 *f4; int f8; int fc; };
struct S9 { int f0; int unk4; };
struct S10 { int f0; int unk4; };
struct S11 { int unk0[85]; S12 *f154; };
struct S12 { int unk0[12]; int f30; };
extern int g_00541c04;
extern int g_00541c34;
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ea0;
extern S11 *g_005d2fa0;
int fn_00401080(S7 *, int, S8 *);
S3 *fn_00401790(int, S2 *, S3 *, S7 *);
int fn_00402470(S6 *, S7 *);
S3 *fn_005272b0(int);
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);

void S5::fn_004f3330(void)
{
    S3 *v0;
    int v1;
    S6 *v2;
    S3 *v3;
    S5 *v4;
    S7 *v5;
    S1 *v6;
    S3 *v7;
    S4 *v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S3 *v15;
    int v16;
    S3 *v17;
    int v18;
    S5 *v19;
    S3 *v20;
    S3 *v21;
    S5 *v22;
    S8 loc64;
    S9 loc48;
    S10 loc40;
    S2 loc32;

    this->f2c = 0;
    loc64.f4 = this;
    v0 = 0;
    if (this->fc->f170 <= 0) {
        goto L004f3536;
    }
    v1 = 0x80;
    v2 = this->fc;
    v3 = 0;
    v4 = this;
L004f3376:
    v5 = (S7 *)*(int *)(v1 + (int)v2);
    if (fn_00402470(v2, v5) != 0) {
        v21 = v3;
        v22 = v4;
        goto L004f34b0;
    }
    fn_005275fc();
    loc32.f0 = (int)&g_00541ea0;
    loc32.f1c = v3;
    fn_005275f6(0x64, 0xa);
    loc32.f8 = v3;
    v6 = ((S1 * (__stdcall *)(int, int, S2 *, S3 *))g_00541d18)((int)&loc48, 0xa0, &loc32, v3);
    ((int (__stdcall *)(int, int))g_00541cf4)(v6->f0, v6->f4);
    v7 = fn_00401790(0x14, &loc32, v3, v5);
    if (v7 == v3) {
        v20 = v3;
        goto L004f349b;
    }
L004f33fb:
    v9 = ((S4 * (__stdcall *)(int))g_00541d18)((int)&loc40);
    v10 = v9->f0;
    loc64.f8 = v10;
    v11 = v9->f4;
    v12 = ((int (*)(void))g_00541c34)();
    if ((unsigned int)v12 > 3) {
        v13 = v11;
        goto L004f342d;
    }
    switch (v12) {
    case 0:
    case 3:
        v13 = v11 + 0x20;
L004f342d:
        if (!((int (__stdcall *)(int, int))g_00541c04)(v10, v13)) {
            v15 = v7;
        } else if (!((int (*)(void))g_00541d94)()) {
            v15 = v7;
        } else if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0xa) {
            v15 = v7;
        } else {
            v7 = fn_00401790(0x14, &loc32, v7, v5);
            if (v7 != 0) {
                goto L004f33fb;
            }
            v15 = v7;
        }
        if (!v15) {
            v20 = 0;
        } else {
            loc64.f0 = 0;
            v16 = fn_00401080(v5, 9, &loc64);
            if (v16 > 0) {
                goto L004f34e8;
            }
            v20 = 0;
        }
L004f349b:
        fn_005275f0();
        v21 = v20;
        v22 = loc64.f4;
L004f34b0:
        v0 = (S3 *)((int)v0 + 1);
        v1 += 4;
        if ((int)(S3 *)((int)v0 + 1) < v22->fc->f170) {
            v2 = v22->fc;
            v3 = v21;
            v4 = v22;
            goto L004f3376;
        }
        return;
    case 1:
    case 2:
        goto L004f3425;
    }
L004f3425:
    v13 = v11 - 0x20;
    goto L004f342d;
L004f34e8:
    v17 = fn_005272b0(0xc);
    v18 = loc64.f8;
    v17->f4 = v18;
    v17->f0 = v16;
    v17->f8 = v13;
    v5->fn_00522fe0(v18, v13, loc64.f0, 0xd1);
    v19 = loc64.f4;
    v19->f24 = v5;
    v19->f4 = 1;
    v19->f2c = v17;
    fn_005275f0();
L004f3536:
    ;
}
