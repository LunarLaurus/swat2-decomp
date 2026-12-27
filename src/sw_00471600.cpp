// 0x00471600 OPEN flags=/O2 size=1120
// OPEN: DIFFERENT size differs: the object's function "?fn_00471600@S2@@QAEPAUS1@@XZ" is 960 bytes, declared 1120; DISTANCE order=200 size=160 slots=6 regs_local=40 regs_eval=29 bytes=740
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; S1 *f8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0[30]; int f78; int unk7c; int unk80; int f84; S5 *f88; int f8c; int f90; S1 *fn_00471600(void); int fn_00471cc0(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[1154]; int f1208; };
struct S6 { S1 *f0; };
struct S7 { S1 *f0; S2 *f4; S3 *f8; S1 *fc; S3 *f10; int f14; int unk18; int unk1c; };
struct S8 { int unk0[114]; int f1c8; int fn_00507310(short); };
extern int g_00541d24;
extern int g_00541e20;
extern int g_0057bcf0;
extern int g_0057bcf8;
extern int g_0057bdc8;
extern int g_0057be14;
extern int g_0057be1c;
extern int g_0057be24;
extern int g_0057be70;
extern int g_0057bebc;
extern int g_0057bf04;
extern int g_0057bf50;
extern int g_0057bf90;
extern int g_0057bfd4;
extern S8 *g_005d2fa0;
S1 *fn_005051b0(S1 *, int, int, int, int);
S3 *fn_005272b0(int);
S1 *fn_005275de(void);
int __stdcall fn_00527614(int, S1 *);
S3 *__stdcall fn_00527770(int);
int fn_00527776(void);
int __stdcall fn_005277b8(int);
int fn_00527800(S6 *, int, int);
int fn_00527800(S6 *, int, int, int);
int __stdcall fn_005278c0(int);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) S1 *__stdcall SendMessageA(int, int, S1 *, S1 *);

S1 *S2::fn_00471600(void)
{
    S3 *v0;
    S4 *v1;
    S3 *v2;
    S1 *v4;
    S3 *v5;
    S1 *v6;
    S1 *v7;
    S2 *v10;
    S5 *v11;
    int v12;
    int v13;
    S1 *v14;
    int v15;
    int v16;
    S6 *v17;
    int v18;
    int v19;
    S1 *v20;
    int v22;
    int v23;
    int v24;
    int v27;
    S2 *v28;
    int v29;
    int v30;
    int v31;
    int v32;
    S3 *v33;
    S3 *v34;
    S1 *v35;
    S1 *v36;
    int v37;
    int v38;
    S1 *v41;
    S6 loc36;
    S7 loc32;

    loc32.f4 = this;
    v0 = fn_005272b0(0x80);
    loc32.f10 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_0057bfd4, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = fn_00527770(0x43c);
    loc32.f10 = v2;
    v41 = SendMessageA(v2->f20, 0x188, 0, 0);
    loc32.fc = v41;
    if ((int)v41 == -1) {
    } else {
        v4 = SendMessageA(v2->f20, 0x199, v41, 0);
        if (v4->f8 == 0) {
            if (g_005d2fa0->f1c8) {
                return fn_005051b0((S1 *)&g_0057bf90, 0, 0, 0, 0);
            }
            return fn_005051b0((S1 *)&g_0057bf50, 0, 0, 0, 0);
        }
        v5 = fn_00527770(0x440);
        loc32.f8 = v5;
        v6 = SendMessageA(v5->f20, 0x18b, 0, 0);
        loc36.f0 = v6;
        if ((int)v6 <= 0) {
            goto L0047175b;
        }
        v7 = 0;
L0047173c:
        v41 = SendMessageA(v5->f20, 0x199, v7, 0);
        if (v41 == v4) {
        } else {
            v7 = (S1 *)((int)v7 + 1);
            if ((int)v7 < (int)loc36.f0) {
                goto L0047173c;
            }
L0047175b:
            v10 = loc32.f4;
            if (v10->f78 >= v10->f88->f1208) {
                fn_00527776();
                v11 = v10->f88;
                v12 = v11->f1208;
                if (g_005d2fa0->f1c8) {
                    v13 = (int)&g_0057bf04;
                } else {
                    v13 = (int)&g_0057bebc;
                }
                fn_00527800(&loc36, v13, v12);
                fn_005051b0(loc36.f0, 0, 0, 0, 0);
            } else {
                v14 = v4->f8;
                v15 = v10->f8c;
                v16 = v15 + (int)v14;
                v10->f8c = v16;
                if (v16 > v10->f90) {
                    fn_00527776();
                    if (g_005d2fa0->f1c8) {
                        v17 = &loc36;
                        v18 = (int)&g_0057be70;
                        v19 = v10->f90;
                    } else {
                        v17 = &loc36;
                        v18 = (int)&g_0057be24;
                        v19 = v10->f90;
                    }
                    fn_00527800(v17, v18, v19);
                    fn_005051b0(loc36.f0, 0, 0, 0, 0);
                    v10->f8c -= (int)v4->f8;
                } else {
                    v20 = v4->f8;
                    loc36.f0 = v20;
                    if ((int)v20 <= 0) {
                        v27 = 0;
                    } else {
                        v27 = 0;
                        v22 = 0;
                        do {
                            g_005d2fa0->fn_00507310(((short *)v4->f4)[v22]);
                            v23 = ((int (__stdcall *)(int, int))g_00541d24)(5, 0);
                            v24 = v23 & 0xffff;
                            v27 = v27 + v24;
                            v22 += 1;
                        } while (v22 < (int)loc36.f0);
                    }
                    v28 = loc32.f4;
                    v29 = v28->f84;
                    v30 = v29 - v27;
                    if (v30 < 0) {
                        fn_00527776();
                        if (g_005d2fa0->f1c8 != 0) {
                            v31 = (int)&g_0057be1c;
                        } else {
                            v31 = (int)&g_0057be14;
                        }
                        fn_00527800(&loc36, (int)&g_0057bdc8, v31, v27);
                        fn_005051b0(loc36.f0, 0, 0, 0, 0);
                        v28->f8c -= (int)v4->f8;
                    } else {
                        v28->f84 = v30;
                        fn_005277b8((int)v4 + 0x14);
                        if (g_005d2fa0->f1c8) {
                            if (v4->f18 == 2) {
                                v32 = (int)&g_0057bcf8;
                            } else {
                                v32 = (int)&g_0057bcf0;
                            }
                            fn_005278ea(v32);
                        }
                        v33 = loc32.f8;
                        SendMessageA(v33->f20, 0x19a, SendMessageA(v33->f20, 0x180, 0, loc32.f0), v4);
                        fn_00527614(v28->f78, v4);
                        v34 = loc32.f10;
                        v35 = loc32.fc;
                        SendMessageA(v34->f20, 0x182, v35, 0);
                        if (SendMessageA(v34->f20, 0x18b, 0, 0)) {
                            if (v35 == 0) {
                                v36 = v35;
                                goto L00471a0f;
                            }
                        }
                        if (SendMessageA(v34->f20, 0x18b, 0, 0) == v35) {
                            v37 = v34->f20;
                            v38 = 0x186;
                            v35 = (S1 *)((int)v35 - 1);
                            v36 = 0;
                        } else {
                            v36 = 0;
L00471a0f:
                            v37 = v34->f20;
                            v38 = 0x186;
                        }
                        SendMessageA(v37, v38, v35, v36);
                        v28->fn_00471cc0();
                        if (v28->f78 >= 6) {
                            fn_00527770(0x43f);
                            fn_005278c0(0);
                        }
                    }
                }
            }
            v41 = fn_005275de();
        }
    }
    return v41;
}
