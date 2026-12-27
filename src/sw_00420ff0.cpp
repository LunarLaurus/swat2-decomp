// 0x00420ff0 OPEN flags=/O2 size=482
// OPEN: DIFFERENT size differs: the object's function "?fn_00420ff0@S2@@QAEXPAUS1@@@Z" is 480 bytes, declared 482; DISTANCE order=148 size=2 slots=0 regs_local=21 regs_eval=24 bytes=416
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int f8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; void fn_00420ff0(S1 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int, int, int); };
extern int g_00541cf0;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;

void S2::fn_00420ff0(S1 *p1)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S1 *v13;

    v0 = this;
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f1c, p1->f20);
    v1 = ((int (*)(void))g_00541cf0)();
    if (!v1) {
        goto L004211c8;
    }
    if (!g_005d2fa0->vf20(this->f4, v1, 0)) {
        goto L004211c8;
    }
    v2 = g_00541d94;
    if (!((int (*)(void))v2)()) {
        goto L004211c8;
    }
    v3 = g_00541d98;
    v4 = ((int (__stdcall *)(int, int))v3)(0, 0);
    v5 = v4 & 0xff;
    if (v5) {
        if (v5 == 1) {
            goto L00421085;
        }
        if (v5 == 2) {
            goto L00421085;
        }
        if (v5 != 5) {
            if (v5 == 6) {
                goto L00421085;
            }
            if (v5 != 7) {
                goto L004211c8;
            }
        }
    }
L00421085:
    if (((((int (__stdcall *)(int, int))v3)(1, 0) & 0xff) - p1->f10) > 0) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f8, p1->f4);
    ((int (*)(void))g_00541cf0)();
    ((int (*)(void))v2)();
    v8 = ((int (*)(void))v2)();
    p1 = (S1 *)(((int (__stdcall *)(int, int))v3)(0x1d, 0) & 0xff);
    v9 = ((int (__stdcall *)(int, int))v3)(0, 0);
    v10 = v9 & 0xff;
    if (!v10) {
        goto L00421149;
    }
    if (v10 <= 0) {
        v11 = 0;
        v12 = 0;
    } else if (v10 > 2) {
        v11 = 0;
        v12 = 0;
    } else {
        if (v5 != 0) {
            goto L0042112f;
        }
        if (!v7) {
            goto L00421126;
        }
        if ((int)p1 > 3) {
            v11 = 1;
            v12 = 0;
        } else {
            v11 = 1;
            v12 = -2;
            goto L00421186;
L00421126:
            if ((int)p1 > 3) {
                v11 = 1;
                v12 = 0;
            } else {
                v11 = 1;
                v12 = -1;
                goto L00421186;
L0042112f:
                if (v5 != 7) {
                    if (v5 != 5) {
                        v11 = 0;
                        v12 = 0;
                        goto L00421186;
                    }
                }
                v11 = 1;
                v12 = v7 != 0 ? -3 : -2;
                goto L00421186;
L00421149:
                if (v5 == 1) {
                    goto L00421174;
                }
                if (v5 == 2) {
                    goto L00421174;
                }
                if (v5 == 7) {
                    goto L00421161;
                }
                if (v5 != 5) {
                    v11 = 0;
                    v12 = 0;
                } else {
L00421161:
                    v11 = 1;
                    v12 = (v7 != 0) + 2;
                    goto L00421186;
L00421174:
                    if (!v7) {
                        v11 = 1;
                        v12 = 0;
                    } else if ((int)p1 != 4) {
                        v11 = 1;
                        v12 = 0;
                    } else {
                        v11 = 1;
                        v12 = 1;
                    }
                }
            }
        }
    }
L00421186:
    v0->f18 = v11;
    if (!v12) {
        goto L004211c8;
    }
    v13 = (S1 *)((int)p1 + v12);
    p1 = v13;
    if ((int)v13 < 1) {
        p1 = (S1 *)1;
    } else if ((int)v13 > 5) {
        p1 = (S1 *)5;
    }
    ((int (__stdcall *)(int, S1 *))g_00541d9c)(0x1d, p1);
L004211c8:
    ;
}
