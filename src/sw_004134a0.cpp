// 0x004134a0 OPEN flags=/O2 size=898
// OPEN: DIFFERENT size differs: the object's function "?fn_004134a0@S7@@QAEXXZ" is 848 bytes, declared 898; DISTANCE order=135 size=50 slots=6 regs_local=31 regs_eval=15 bytes=697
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
typedef struct S15 S15;
struct S1 { int unk0[17]; int f44; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0[17]; int f44; };
struct S5 { int f0; int f4; S7 *f8; int fc; int unk10; S9 *f14; S8 *f18; int fn_0043f020(void); };
struct S6 { int unk0[17]; int f44; };
struct S7 { int unk0; int unk4; int f8; int unkc; S5 *f10; int f14; int f18; int unk1c; S9 *f20; int f24; int f28; int f2c; int unk30; S8 *f34; int f38; void fn_004134a0(void); char fn_00414280(void); };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4[36]; int f94; int f98; int f9c; int fa0; int fa4; int fa8; int fac; int fb0; int fb4; int fb8; int fbc; int fc0; int fc4; int fc8; int fcc; int fd0; int fd4; int fd8; int fdc; int fe0; };
struct S9 { int unk0; S10 *f4; int unk8; int fc; };
struct S10 { S10 *f0; int unk4; S11 *f8; };
struct S11 { int fn_00523cd0(int, int, int, int, int, int); };
struct S12 { int unk0; int f4; int f8; int unkc; int unk10; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int unk54; S8 *f58; };
struct S14 { int unk0[244]; int f3d0; };
struct S15 { int unk0[58]; int fe8; };
extern int g_00541d94;
extern int g_00542978;
extern int g_005c8a58;
extern int g_005cdd88;
extern S14 *g_005d2fa0;
S15 *fn_005027a0(void);
int __stdcall fn_00514c30(int, int, S12 *);
S5 *fn_005272b0(int);
int fn_005275f0(void);
int __stdcall fn_005275f6(S8 *, int);
int fn_005275fc(void);
int __stdcall fn_0052760e(int);

void S7::fn_004134a0(void)
{
    int v0;
    int v1;
    int v2;
    S8 *v4;
    S8 *v7;
    S9 *v8;
    S5 *v9;
    S8 *v10;
    int v11;
    int v12;
    S5 *v13;
    S10 *v15;
    S10 *v16;
    S11 *v17;
    S4 *v18;
    int v19;
    S5 *v21;
    S10 *v23;
    S10 *v24;
    S11 *v25;
    S6 *v26;
    int v27;
    S12 loc112;
    S13 loc92;

    this->f2c = ((S1 * (*)(void))g_00541d94)()->f44;
    fn_005027a0();
    fn_005275fc();
    loc92.f58 = 0;
    fn_005275f6(0, -1);
    fn_00514c30(this->f24, this->f28, &loc112);
    v0 = loc112.f8;
    if (v0 <= 0) {
        v4 = 0;
    } else {
        v1 = 0;
L00413516:
        v2 = loc112.f4;
        v4 = (S8 *)((int *)v2)[v1];
        if (v4->vf5() == 6) {
        } else {
            if ((v1 + 1) < v0) {
                v1 = v1 + 1;
                goto L00413516;
            }
            v4 = 0;
        }
    }
    if (v4) {
        if (v4->vf5() != 6) {
            goto L004137f0;
        }
        this->f34 = v4;
        if (this->fn_00414280()) {
            v9 = fn_005272b0(0x1c);
            if (!v9) {
                v9 = 0;
L004135a3:
                this->f10 = v9;
                if (this->f20->fc <= 1) {
                    goto L004137fb;
                }
                v10 = this->f34;
                v11 = this->f38;
                loc92.f0 = v10->f94;
                loc92.f4 = v10->f98;
                loc92.f8 = v10->f9c;
                loc92.fc = v10->fa0;
                loc92.f10 = v10->fa4;
                loc92.f14 = v10->fa8;
                loc92.f18 = v10->fac;
                loc92.f1c = v10->fb0;
                loc92.f20 = v10->fb4;
                loc92.f24 = v10->fb8;
                loc92.f28 = v10->fbc;
                loc92.f2c = v10->fc0;
                loc92.f30 = v10->fc4;
                loc92.f34 = v10->fc8;
                loc92.f38 = v10->fcc;
                loc92.f3c = v10->fd0;
                loc92.f40 = v10->fd4;
                loc92.f44 = v10->fd8;
                loc92.f48 = v10->fdc;
                loc92.f4c = v10->fe0;
                v9 = (S5 *)(v11 != 0 ? 5 : 0);
                if (((S3 *)((int *)g_005d2fa0->f3d0)[((S2 * (*)(void))g_00541d94)()->f3c])->f18 != 2) {
                    v21 = (S5 *)(v11 != 0 ? 5 : 0);
                    for (v12 = 1; (v12 + 1) <= 5; v12 = v12 + 1) {
                        if (!this->f20->f4) {
                        } else {
                            v27 = (int)&loc92 + (int)v21 * 8;
                            v23 = this->f20->f4;
                            do {
                                v24 = v23->f0;
                                v25 = v23->f8;
                                v26 = ((S6 * (*)(void))g_00541d94)();
                                if (v26->f44 != v12) {
                                } else {
                                    v9 = (S5 *)((int)v9 + 1);
                                    if (v26->f44 == this->f2c) {
                                        v27 = v27 + 8;
                                    } else {
                                        if (fn_0052760e((int)&g_005c8a58) == 0) {
                                            if (!fn_0052760e((int)&g_005cdd88)) {
                                                v27 = v27 + 8;
                                                goto L004137d4;
                                            }
                                        }
                                        // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
                                        v25->fn_00523cd0(*(int *)((char *)(v27 + 8) - 8), *(int *)((char *)(v27 + 8) - 4), 0, 0, 0xd1, 0);
                                        v27 = v27 + 8;
                                    }
                                }
L004137d4:
                                v23 = v24;
                            } while (v23 != 0);
                            v21 = v9;
                        }
                    }
                    goto L004137fb;
                }
                v13 = (S5 *)(v11 != 0 ? 5 : 0);
                for (v12 = 6; (v12 + 1) <= 7; v12 = v12 + 1) {
                    if (!this->f20->f4) {
                    } else {
                        v19 = (int)&loc92 + (int)v13 * 8;
                        v15 = this->f20->f4;
                        do {
                            v16 = v15->f0;
                            v17 = v15->f8;
                            v18 = ((S4 * (*)(void))g_00541d94)();
                            if (v18->f44 != v12) {
                            } else {
                                v9 = (S5 *)((int)v9 + 1);
                                if (v18->f44 == this->f2c) {
                                    v19 = v19 + 8;
                                } else {
                                    if (fn_0052760e((int)&g_005c8a58) == 0) {
                                        if (!fn_0052760e((int)&g_005cdd88)) {
                                            v19 = v19 + 8;
                                            goto L0041373c;
                                        }
                                    }
                                    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
                                    v17->fn_00523cd0(*(int *)((char *)(v19 + 8) - 8), *(int *)((char *)(v19 + 8) - 4), 0, 0, 0xd1, 0);
                                    v19 = v19 + 8;
                                }
                            }
L0041373c:
                            v15 = v16;
                        } while (v15 != 0);
                        v13 = v9;
                    }
                }
                goto L004137fb;
            }
            v7 = this->f34;
            v8 = this->f20;
            v9->fn_0043f020();
            v9->f0 = (int)&g_00542978;
            v9->f8 = this;
            v9->fc = 0;
            v9->f4 = this->f8;
            v9->f14 = v8;
            v9->f18 = v7;
            goto L004135a3;
        }
    }
L004137f0:
    this->f14 = 1;
    this->f18 = 1;
L004137fb:
    fn_005275f0();
}
