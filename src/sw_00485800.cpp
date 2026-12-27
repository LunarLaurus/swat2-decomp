// 0x00485800 OPEN flags=/O2 size=401
// OPEN: DIFFERENT size differs: the object's function "?fn_00485800@S1@@QAEXXZ" is 336 bytes, declared 401; DISTANCE order=71 size=65 slots=1 regs_local=9 regs_eval=4 bytes=227
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00484490(int, int); int fn_004845b0(void); void fn_00485800(void); char fn_00485a20(S4 *); int fn_00486340(void); };
struct S2 { int unk0[83]; S3 *f14c; int unk150[161]; int f3d4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541ae4;
extern int g_00585abc;
extern int g_00585adc;
extern int g_00585ae0;
extern int g_005c9e58;
extern int g_005d25b0;
extern int g_005d25b4;
extern int g_005d25c0;
extern S2 *g_005d2fa0;
extern int g_005d2fc8;
char __stdcall fn_004859a0(int, S4 *, int);
int fn_004871b0(void);
int fn_00487380(void);
int fn_004875b0(void);
int fn_00487f00(void);
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527ce6(S4 *);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

void S1::fn_00485800(void)
{
    int v0;
    unsigned char v1;
    int v2;
    int v4;
    int v5;
    int v10;
    unsigned char v11;
    S2 *v13;
    S3 *v14;
    int v15;
    S4 loc32;

    if (*(int *)((char *)g_005d25c0 - 8) == 0) {
        fn_005279b0((int)&g_005d25b4);
    }
    this->fn_004845b0();
    fn_00487380();
    fn_004871b0();
    fn_004875b0();
    fn_00487f00();
    ((int (*)(int, int, int))g_00541ae4)((int)&g_00585abc, (int)&g_00585ae0, (int)&g_00585adc);
    v0 = g_005d25b0;
    v1 = v0 == 0xe;
    v2 = v1 + 3;
    fn_005275fc();
    loc32.f1c = 0;
    v4 = loc32.f8;
    if (!g_005d2fa0->f3d4) {
    } else {
        if (v4 >= v2) {
            goto L004858d7;
        }
        v5 = 5;
L004858b5:
        if (!v5) {
        } else {
            if (fn_004859a0(v5, &loc32, 1) != 0) {
            } else {
                v5 = v5 - 1;
            }
            v4 = loc32.f8;
            if (v4 < v2) {
                goto L004858b5;
            }
        }
    }
L004858d7:
    if (v10) {
        if (v4 >= v2) {
            goto L004858fb;
        }
        v11 = 0;
        do {
            if (v11 != 0) {
                goto L004858fb;
            }
            if (this->fn_00485a20(&loc32) != 0) {
            } else {
                v11 = 1;
            }
        } while (loc32.f8 < v2);
    }
L004858fb:
    fn_005275f6(0, -1);
    fn_00527ce6(&loc32);
    this->fn_00486340();
    SetTimer(this->f20, 0x64, 0x37, 0);
    this->fn_00484490(0, 0);
    v13 = g_005d2fa0;
    v14 = v13->f14c;
    if (v14) {
        v15 = v14->vf6();
    } else {
        v15 = 0;
    }
    g_005d2fc8 = v15;
    g_005c9e58 = v15 + 5;
    loc32.f1c = -1;
    fn_005275f0();
}
