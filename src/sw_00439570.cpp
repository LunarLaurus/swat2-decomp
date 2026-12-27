// 0x00439570 OPEN flags=/O2 size=684
// OPEN: DIFFERENT size differs: the object's function "?fn_00439570@S6@@QAEXXZ" is 576 bytes, declared 684; DISTANCE order=137 size=108 slots=0 regs_local=30 regs_eval=16 bytes=475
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
struct S2 { int unk0; S5 *f4; int f8; int fc; int unk10; int f14; int unk18; int f1c; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; };
struct S6 { int unk0; int f4; S11 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; S7 *f34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int f50; void fn_00439570(void); };
struct S7 { S7 *f0; int unk4; int f8; };
struct S8 { int f0; };
struct S9 { int fn_00508620(int); };
struct S10 { int unk0[58]; int fe8; };
struct S11 { int unk0[12]; int f30; };
extern S8 *g_00541c28;
extern int g_00541cf0;
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern S9 *g_005d2fa0;
int fn_004a92f0(S6 *, int, int, int, int);
S10 *fn_005027a0(void);
int __stdcall fn_00512920(int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);
int __stdcall fn_0052764a(int, int);
int __stdcall fn_00527650(int);
int __stdcall fn_00527656(S7 *);
extern "C" __declspec(dllimport) int rand(void);

void S6::fn_00439570(void)
{
    S6 *v0;
    int v1;
    int v2;
    int v5;
    S5 *v7;
    int v8;
    int v10;
    int v11;
    int v12;
    int v13;
    int v15;
    S6 *v17;
    S3 *v18;
    int v19;
    int v20;
    int v21;
    int v22;
    unsigned char v23;
    int v25;
    S7 *v28;
    int v29;
    S7 *v30;
    int v31;
    S5 *v32;
    unsigned char v34;
    S1 loc48;
    S4 loc40;
    S2 loc32;

    v0 = this;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc48);
    fn_005275fc();
    loc32.f1c = 0;
    if (this->f4c != 1) {
        v1 = 6;
    } else {
        v1 = 0xc;
    }
    ((int (__stdcall *)(int, int, int, S2 *, int))g_00541cf4)(loc48.f0, loc48.f4, v1 << 5, &loc32, 1);
    v2 = loc32.f8;
    v25 = 0;
    if (v2 <= 0) {
        v17 = this;
    } else {
        v5 = g_00541d98;
        v17 = this;
        do {
            v7 = loc32.f4;
            v8 = ((int *)v7)[v25];
            if (!((int (*)(void))g_00541d94)()) {
            } else if ((unsigned char)((char (__stdcall *)(int, int))v5)(0, 0) > 7) {
            } else if (((char (__stdcall *)(int, int))v5)(0x41, 0) != 0) {
            } else {
                v10 = (int)v17 + 0x30;
                v11 = fn_0052764a(((int *)loc32.f4)[v25], 0);
                if (v11 != 0) {
                } else {
                    if (((char (__stdcall *)(int, int))v5)(0x39, v11)) {
                        if (!((char (__stdcall *)(int, int))v5)(0x2c, 0)) {
                            goto L004397a0;
                        }
                    }
                    if (!((char (__stdcall *)(int, int))v5)(0x39, 0)) {
                    } else if (!((char (__stdcall *)(int, int))v5)(0x2c, 0)) {
                    } else {
                        v12 = g_00541d28;
                        v13 = ((int (__stdcall *)(int, int))v12)(0x34, 0);
                        v15 = ((int (__stdcall *)(int, int))v12)(0x35, 0);
                        if (v15 == 0) {
                            if (!v13) {
                                goto L004396c2;
                            }
                        }
                        ((int (__stdcall *)(int, int))g_00541d30)(v13, v15);
                        v15 = ((int (*)(void))g_00541cf0)();
L004396c2:
                        if (!v15) {
                            goto L0043979c;
                        }
                        ((int (*)(void))g_00541d94)();
                        if (((char (__stdcall *)(int, int))v5)(0, 0) != 3) {
                            goto L0043979c;
                        }
                        v17 = v0;
                    }
                    if (!g_005d2fa0->fn_00508620(v8)) {
                        goto L00439713;
                    }
                    if ((unsigned int)(g_00541c28->f0 - v17->f2c) <= 4000) {
                    } else {
L00439713:
                        if (rand() % 3) {
                        } else {
                            if (v17->f50) {
                                v18 = ((S3 * (__stdcall *)(S4 *, int, int))g_00541d18)(&loc40, 9, 0);
                                v19 = v18->f4;
                                v20 = v18->f0;
                                fn_005027a0();
                                if (v17->f50 != fn_00512920(v20, v19, v21, v22)) {
                                    v23 = 0;
                                    goto L0043975f;
                                }
                            }
                            v23 = 1;
L0043975f:
                            if (!v23) {
                            } else {
                                fn_004a92f0(v0, loc40.f0, loc40.f4, v17->f8->f30, v17->f4c);
                                fn_00527650(((int *)loc32.fc)[v2]);
                                goto L004397a0;
L0043979c:
                                v17 = v0;
                            }
                        }
                    }
                }
            }
L004397a0:
            v25 = v25 + 1;
        } while (v25 < v2);
    }
    v28 = v17->f34;
    while (v28 != 0) {
        v29 = v28->f8;
        v30 = v28->f0;
        if (v2 <= 0) {
            v34 = 0;
        } else {
            v32 = loc32.f4;
            for (v31 = 0; v31 < v2; v31 = v31 + 1, v32 = (S5 *)((int)v32 + 4)) {
                if (v32->f0 == v29) {
                    goto L004397e5;
                }
            }
            v34 = 0;
            goto L004397e7;
L004397e5:
            v34 = 1;
        }
L004397e7:
        if (v34 == 0) {
            fn_00527656(v28);
        }
        v28 = v30;
    }
    fn_005275f0();
}
