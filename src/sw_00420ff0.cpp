// 0x00420ff0 OPEN flags=/O2 size=482
// OPEN: DIFFERENT size differs: the object's function "?fn_00420ff0@S2@@QAEHPAUS1@@@Z" is 480 bytes, declared 482; DISTANCE order=157 size=2 slots=5 regs_local=27 regs_eval=7 bytes=426
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int f8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int fn_00420ff0(S1 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int, int, int); };
extern int g_00541cf0;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;

int S2::fn_00420ff0(S1 *p1)
{
    S2 *v0;
    int v3;
    int v5;
    int v6;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v14;
    S1 *v15;

    v0 = this;
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f1c, p1->f20);
    v8 = ((int (*)(void))g_00541cf0)();
    if (!v8) {
        goto L004211c8;
    }
    v8 = g_005d2fa0->vf20(this->f4, v8, 0);
    if (!v8) {
        goto L004211c8;
    }
    v3 = g_00541d94;
    v8 = ((int (*)(void))v3)();
    if (!v8) {
        goto L004211c8;
    }
    v5 = g_00541d98;
    v6 = ((int (__stdcall *)(int, int))v5)(0, 0);
    v8 = v6 & 0xff;
    if (v8) {
        if (v8 == 1) {
            goto L00421085;
        }
        if (v8 != 2) {
            if (v8 == 5) {
                goto L00421085;
            }
            if (v8 == 6) {
                goto L00421085;
            }
            if (v8 != 7) {
                goto L004211c8;
            }
        }
    }
L00421085:
    if (((((int (__stdcall *)(int, int))v5)(1, 0) & 0xff) - p1->f10) > 0) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f8, p1->f4);
    ((int (*)(void))g_00541cf0)();
    ((int (*)(void))v3)();
    v10 = ((int (*)(void))v3)();
    p1 = (S1 *)(((int (__stdcall *)(int, int))v5)(0x1d, 0) & 0xff);
    v11 = ((int (__stdcall *)(int, int))v5)(0, 0);
    v12 = v11 & 0xff;
    if (!v12) {
        if (v8 == 1) {
            goto L00421174;
        }
        if (v8 == 2) {
            goto L00421174;
        }
        if (v8 != 7) {
            if (v8 != 5) {
                v8 = 0;
                v14 = 0;
                goto L00421186;
            }
        }
        v8 = 1;
        v14 = (v9 != 0) + 2;
    } else if (v12 <= 0) {
        v8 = 0;
        v14 = 0;
    } else if (v12 > 2) {
        v8 = 0;
        v14 = 0;
    } else if (v8 != 0) {
        if (v8 != 7) {
            if (v8 != 5) {
                v8 = 0;
                v14 = 0;
                goto L00421186;
            }
        }
        v8 = 1;
        v14 = v9 != 0 ? -3 : -2;
    } else if (!v9) {
        if ((int)p1 > 3) {
            v8 = 1;
            v14 = 0;
        } else {
            v8 = 1;
            v14 = -1;
        }
    } else if ((int)p1 > 3) {
        v8 = 1;
        v14 = 0;
    } else {
        v8 = 1;
        v14 = -2;
        goto L00421186;
L00421174:
        if (!v9) {
            v8 = 1;
            v14 = 0;
        } else if ((int)p1 != 4) {
            v8 = 1;
            v14 = 0;
        } else {
            v8 = 1;
            v14 = 1;
        }
    }
L00421186:
    v0->f18 = v8;
    if (!v14) {
        goto L004211c8;
    }
    v15 = (S1 *)((int)p1 + v14);
    p1 = v15;
    if ((int)v15 >= 1) {
        if ((int)v15 > 5) {
            p1 = (S1 *)5;
        }
L004211b7:
        v8 = ((int (__stdcall *)(int, S1 *))g_00541d9c)(0x1d, p1);
L004211c8:
        return v8;
    }
    p1 = (S1 *)1;
    goto L004211b7;
}
