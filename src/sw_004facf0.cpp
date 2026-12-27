// 0x004facf0 OPEN flags=/O2 size=209
// OPEN: DIFFERENT size differs: the object's function "?fn_004facf0@@YAXXZ" is 112 bytes, declared 209; DISTANCE order=53 size=97 slots=0 regs_local=9 regs_eval=1 bytes=90
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S1 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004facf0(void)
{
    int v0;
    int v2;
    int v3;
    int v4;
    S1 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7)) {
        v0 = loc32.f8;
        if (v0 <= 0) {
            goto L004fad72;
        }
        v2 = g_00541d94;
        v3 = g_00541d98;
        v4 = 0;
        do {
            ((int (*)(void))v2)();
            if (((char (__stdcall *)(int, int))v3)(0x1b, 0) != 0) {
                goto L004fad98;
            }
            if (((char (__stdcall *)(int, int))v3)(0x2d, 0) != 0) {
                goto L004fad98;
            }
            v4 += 1;
        } while (v4 < v0);
    }
L004fad72:
    fn_005275cc();
    return;
L004fad98:
    fn_005275cc();
}
