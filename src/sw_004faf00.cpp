// 0x004faf00 OPEN flags=/O2 size=192
// OPEN: DIFFERENT size differs: the object's function "?fn_004faf00@@YAXXZ" is 96 bytes, declared 192; DISTANCE order=40 size=96 slots=0 regs_local=9 regs_eval=0 bytes=70
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S1 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004faf00(void)
{
    int v0;
    int v1;
    int v2;
    S1 loc32;

    fn_005275d2();
    if (fn_00401250(&loc32, 7)) {
        if (loc32.f8 <= 0) {
            goto L004faf73;
        }
        v0 = g_00541d94;
        v1 = g_00541d98;
        v2 = 0;
        do {
            ((int (*)(void))v0)();
            if (!((char (__stdcall *)(int, int))v1)(0x1b, 0)) {
                goto L004faf98;
            }
            v2 = v2 + 1;
        } while (v2 < loc32.f8);
    }
L004faf73:
    fn_005275cc();
    return;
L004faf98:
    fn_005275cc();
}
