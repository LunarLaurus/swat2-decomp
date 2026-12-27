// 0x00402610 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_00402610@@YAXXZ" is 160 bytes, declared 260; DISTANCE order=66 size=100 slots=0 regs_local=15 regs_eval=1 bytes=130
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541cf4;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ea0;
extern int g_005d2fa0;
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);

void fn_00402610(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;
    S1 loc32;

    fn_005275fc();
    loc32.f0 = (int)&g_00541ea0;
    loc32.f1c = 0;
    fn_005275f6(5, 5);
    loc32.f8 = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(v1, v0, 0xa0, &loc32, 1);
    v1 = 0;
    v2 = 0;
    if (loc32.f8 > 0) {
        v3 = g_00541d98;
        v4 = 0;
        do {
            if (!((int (*)(void))g_00541d94)()) {
                goto L004026d0;
            }
            if (((char (__stdcall *)(int, int))v3)(0, 0) == 0) {
                if ((unsigned char)((char (__stdcall *)(int, int))v3)(1, 0) <= 0) {
                    goto L004026be;
                }
                v1 = 1;
            }
L004026be:
            if (((char (__stdcall *)(int, int))v3)(0, 0) == 2) {
                v2 = 1;
            }
L004026d0:
            v4 = v4 + 1;
        } while (v4 < loc32.f8);
    }
    if (v1) {
        if (v2 != 0) {
            goto L004026ec;
        }
        v6 = 1;
        goto L004026ee;
    }
L004026ec:
    v6 = 0;
L004026ee:
    fn_005275f0();
}
