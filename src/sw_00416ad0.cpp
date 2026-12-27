// 0x00416ad0 OPEN flags=/O2 size=504
// OPEN: DIFFERENT size differs: the object's function "?fn_00416ad0@S4@@QAEXXZ" is 384 bytes, declared 504; DISTANCE order=114 size=120 slots=0 regs_local=14 regs_eval=2 bytes=296
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; S7 *f4; int unk8; int unkc; int unk10; int unk14; int f18; void fn_00416ad0(void); };
struct S5 { int f0; int unk4; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(S7 *, int); };
struct S7 { int unk0[35]; int f8c; };
extern unsigned char g_00416cc8[];
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
int fn_004a9000(int, int);
int fn_005275f0(void);
int fn_005275fc(void);

void S4::fn_00416ad0(void)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S3 *v7;
    S1 loc48;
    S5 loc40;
    S2 loc32;

    v0 = this;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc48);
    fn_005275fc();
    loc32.f1c = 0;
    ((int (__stdcall *)(int, int))g_00541d94)(1, 0);
    v1 = g_00541d98;
    if (!((char (*)(void))v1)()) {
        goto L00416bfd;
    }
    ((int (__stdcall *)(int, int, int, S2 *, int))g_00541cf4)(loc48.f0, loc48.f4, 0x20, &loc32, 1);
    v2 = loc32.f8;
    if (loc32.f8 <= 0) {
        goto L00416bfd;
    }
    v3 = 0;
L00416b5c:
    v4 = loc32.f4;
    v5 = ((int *)v4)[v3];
    if (!((int (*)(void))g_00541d94)()) {
        goto L00416bf0;
    }
    if (((char (__stdcall *)(int, int))v1)(0, 0) == 0xc) {
        goto L00416bf0;
    }
    if (!g_005d2fa0->vf22(v0->f4, v5)) {
        goto L00416bf0;
    }
    v6 = ((int (__stdcall *)(int, int))v1)(0, 0);
    if ((unsigned int)(v6 & 0xff) > 14) {
        goto L00416bf0;
    }
    switch (v6 & 0xff) {
    case 0:
    case 5:
        goto L00416bb6;
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
        goto L00416bf0;
    case 0xd:
    case 0xe:
        if (((char (__stdcall *)(int, int))v1)(0x19, 0) != 0) {
            goto L00416c6f;
        }
L00416bf0:
        if ((v3 + 1) < v2) {
            v3 = v3 + 1;
            goto L00416b5c;
        }
L00416bfd:
        fn_005275f0();
        return;
    }
L00416bb6:
    v7 = ((S3 * (__stdcall *)(int))g_00541d18)((int)&loc40);
    if (((int (*)(int, int, int, int))g_00541d1c)(loc48.f0, loc48.f4, v7->f0, v7->f4) <= 0x10) {
        if (((char (__stdcall *)(int, int))v1)(0x28, 0) != 0) {
            goto L00416bfd;
        }
        if (((char (__stdcall *)(int, int))v1)(0x27, 0) != 0) {
            goto L00416bfd;
        }
        v0->f18 = 1;
        fn_005275f0();
        return;
    }
    goto L00416bf0;
L00416c6f:
    v0->f18 = 1;
    fn_004a9000(v5, v0->f4->f8c);
    fn_005275f0();
}
