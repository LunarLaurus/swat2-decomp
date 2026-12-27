// 0x005184e0 OPEN flags=/O2 size=693
// OPEN: DIFFERENT size differs: the object's function "?fn_005184e0@S1@@QAEHXZ" is 496 bytes, declared 693; DISTANCE order=99 size=197 slots=6 regs_local=22 regs_eval=9 bytes=361
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S6 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_005184e0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S3 { int f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(S6 *, int, int); };
struct S5 { int fn_00512a40(int, int, int, int, int, int); };
struct S6 { S7 *fn_00443000(void); };
struct S7 { int unk0; int f4; int f8; };
extern int g_00541c08;
extern S3 *g_00541c28;
extern int g_00541cf0;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
extern S5 *g_005d2fe0;
int fn_005275f0(void);
int fn_005275fc(void);

int S1::fn_005184e0(void)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v5;
    int v6;
    unsigned char v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S2 loc32;

    v0 = this;
    fn_005275fc();
    loc32.f1c = 0;
    v1 = ((int (*)(void))g_00541d94)();
    v2 = 0;
    if (this->f4->fn_00443000()->f8 <= 0) {
        goto L0051876f;
    }
    v3 = g_00541d28;
    v4 = this;
    v5 = 0;
    for (;;) {
        v4->f4->fn_00443000();
        ((int (*)(void))g_00541d94)();
        v6 = g_00541d98;
        v7 = ((char (__stdcall *)(int, int))v6)(0, 0);
        if ((unsigned char)v7 <= 0) {
            goto L00518666;
        }
        if ((unsigned char)v7 > 2) {
            if (v7 != 7) {
                goto L00518666;
            }
            if (((char (__stdcall *)(int, int))v6)(0x16, 0) != 0) {
                goto L00518666;
            }
            v8 = ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0);
            ((int (__stdcall *)(int))g_00541d30)(((int (__stdcall *)(int, int, int))v3)(0x30, 0, ((int (__stdcall *)(int, int))v3)(0x31, 0)));
            v9 = ((int (*)(void))g_00541cf0)();
            if (v8 & 1) {
                goto L00518666;
            }
            if (!((char (__stdcall *)(int, int))g_00541d98)(0x1b, 0)) {
                goto L00518689;
            }
            if (!g_005d2fa0->vf20(v0->f4, v9, 0)) {
                goto L00518689;
            }
        } else {
            if (((char (__stdcall *)(int, int))v6)(0x16, 0) != 0) {
                goto L00518666;
            }
            v10 = ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0);
            ((int (__stdcall *)(int))g_00541d30)(((int (__stdcall *)(int, int, int))v3)(0x34, 0, ((int (__stdcall *)(int, int))v3)(0x35, 0)));
            v11 = ((int (*)(void))g_00541cf0)();
            if (!(v10 & 4)) {
                if (!((char (__stdcall *)(int, int))g_00541d98)(0x2c, 0)) {
                    goto L0051865d;
                }
                if (g_005d2fa0->vf20(v0->f4, v11, 0) != 0) {
                    goto L005186cd;
                }
            }
L0051865d:
            if (!(v10 & 1)) {
                goto L0051872f;
            }
        }
L00518666:
        v2 += 1;
        if ((v2 + 1) >= v0->f4->fn_00443000()->f8) {
            break;
        }
        v4 = v0;
        v5 = v2 + 1;
    }
    goto L0051876f;
L00518689:
    g_005d2fe0->fn_00512a40(v1, 0x2bb6, 1, 0, 1, 0);
    ((int (__stdcall *)(int, int))g_00541c08)(0x29, v8 | 1);
    v0->f1c = g_00541c28->f0 + 0x3a98;
    goto L0051876f;
L005186cd:
    g_005d2fe0->fn_00512a40(v1, 0x2bb7, 1, 0, 1, 0);
    ((int (*)(void))g_00541d94)();
    v12 = g_00541c08;
    ((int (__stdcall *)(int, int))v12)(0x29, ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0) | 1);
    ((int (__stdcall *)(int, int))v12)(0x29, v10 | 4);
    v0->f1c = g_00541c28->f0 + 0x3a98;
    goto L0051876f;
L0051872f:
    g_005d2fe0->fn_00512a40(v1, 0x2bb5, 1, 0, 1, 0);
    ((int (__stdcall *)(int, int))g_00541c08)(0x29, v10 | 1);
    v0->f1c = g_00541c28->f0 + 0x3a98;
L0051876f:
    fn_005275f0();
    return 0;
}
