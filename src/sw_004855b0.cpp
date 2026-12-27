// 0x004855b0 OPEN flags=/O2 size=587
// OPEN: DIFFERENT size differs: the object's function "?fn_004855b0@S1@@QAEXXZ" is 496 bytes, declared 587; DISTANCE order=95 size=91 slots=0 regs_local=0 regs_eval=17 bytes=353
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00484490(int, int); int fn_004845b0(void); void fn_004855b0(void); char fn_00485b90(S2 *, int); int fn_00486340(void); };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S3 { int unk0[83]; S4 *f14c; int unk150[161]; int f3d4; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
extern int g_00541ae4;
extern int g_00585abc;
extern int g_00585acc;
extern int g_00585ad4;
extern int g_00585adc;
extern int g_005c9e58;
extern int g_005d25b0;
extern int g_005d25b4;
extern int g_005d25c0;
extern S3 *g_005d2fa0;
extern int g_005d2fc8;
char __stdcall fn_004859a0(int, S2 *, int);
int fn_004871b0(void);
int fn_00487380(void);
int fn_004875b0(void);
int fn_00487f00(void);
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);
int __stdcall fn_00527614(int, int);
int __stdcall fn_00527620(int, int);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527ce6(S2 *);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

void S1::fn_004855b0(void)
{
    unsigned char v0;
    int v1;
    int v2;
    int v4;
    int v5;
    unsigned char v6;
    unsigned char v9;
    int v10;
    S2 loc52;
    S2 loc32;

    if (*(int *)((char *)g_005d25c0 - 8) != 0) {
        goto L004855e8;
    }
    fn_005279b0((int)&g_005d25b4);
L004855e8:
    this->fn_004845b0();
    fn_00487380();
    fn_004871b0();
    fn_004875b0();
    fn_00487f00();
    if (g_005d25b0 != 0x1d) {
        v0 = 0;
    } else {
        v0 = 1;
    }
    if (v0 != 0) {
        v1 = (int)&g_00585acc;
L0048562e:
        ((int (*)(int, int, int))g_00541ae4)((int)&g_00585abc, v1, (int)&g_00585adc);
        fn_005275fc();
        loc32.f1c = 0;
        fn_005275fc();
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 1;
        if (v0 != 0) {
            goto L00485783;
        }
        if (!g_005d2fa0->f3d4) {
            goto L004856a3;
        }
        v2 = 3;
        while ((unsigned int)loc52.f8 < 8) {
            if (!v2) {
                goto L004856a3;
            }
            if (fn_004859a0(v2, &loc52, 0) != 0) {
            } else {
                v2 = v2 - 1;
            }
        }
L004856a3:
        if ((loc52.f8 - 1) <= -1) {
            v5 = loc52.f8;
        } else {
            v4 = loc52.f8 - 1;
            for (;;) {
                if (!(((((v4 ^ (v4 >> 0x1f)) - (v4 >> 0x1f)) & 1) ^ (v4 >> 0x1f)) - (v4 >> 0x1f))) {
                    goto L004856e1;
                }
                fn_00527614(loc32.f8, ((int *)loc52.f4)[v4]);
                fn_00527620(v4, 1);
L004856e1:
                if ((v4 - 1) <= -1) {
                    break;
                }
                v4 = v4 - 1;
            }
            v5 = loc52.f8;
        }
        if (v5 == 4) {
            goto L00485718;
        }
        if ((unsigned int)v5 >= 4) {
            goto L00485718;
        }
        v6 = 0;
        do {
            if (v6 != 0) {
                goto L00485718;
            }
            if (this->fn_00485b90(&loc52, 1) != 0) {
            } else {
                v6 = 1;
            }
        } while ((unsigned int)loc52.f8 < 4);
L00485718:
        if (loc32.f8 == 4) {
            goto L00485744;
        }
        v9 = 0;
        while ((unsigned int)loc32.f8 < 4) {
            if (v9 != 0) {
                goto L00485744;
            }
            if (this->fn_00485b90(&loc32, 0) != 0) {
            } else {
                v9 = 1;
            }
        }
L00485744:
        fn_00527ce6(&loc32);
        fn_005275f6(0, -1);
        fn_00527ce6(&loc52);
L00485783:
        SetTimer(this->f20, 0x64, 0x37, 0);
        this->fn_00486340();
        this->fn_00484490(0, 0);
        if (!g_005d2fa0->f14c) {
            goto L004857bb;
        }
        v10 = g_005d2fa0->f14c->vf6();
    } else {
        v1 = (int)&g_00585ad4;
        goto L0048562e;
L004857bb:
        v10 = 0;
    }
    g_005d2fc8 = v10;
    g_005c9e58 = v10 + 5;
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 0;
    fn_005275f0();
    loc32.f1c = -1;
    fn_005275f0();
}
